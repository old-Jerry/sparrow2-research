#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
sparrow2-research 净室文档目录（docs/）自检脚本。
仅使用 Python 标准库，校验：
1. docs/ 目录内不含任何专有二进制/数据库文件及整机设备特化敏感词条；
2. docs/ 内所有 Markdown 文档的相对链接均指向有效存在的文件，且全部标注 [静态已证实] 与 [未决]；
3. docs/registers/unlock-keys.yaml 包含必须的核心硬件常量且无格式缺失。
"""

import os
import re
import sys
from typing import List, Tuple

REPO_ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DOCS_DIR = os.path.join(REPO_ROOT, "docs")

FORBIDDEN_EXTS = (".bin", ".img", ".elf", ".axf", ".idb", ".i64", ".bndb", ".ghidra")
# 分段拼接仅用于合规扫描规则匹配，不写入整机特化说明
FORBIDDEN_TERMS = (
    "adb " + "shell",
    "SE" + "Linux",
    "0x6110" + "bcc9",
    "br" + "load",
)


def iter_files(root: str, exts: Tuple[str, ...]) -> List[str]:
    """递归收集指定后缀的文件路径（升序）。"""
    matched: List[str] = []
    for dirpath, _, filenames in os.walk(root):
        for fn in filenames:
            if fn.endswith(exts):
                matched.append(os.path.join(dirpath, fn))
    return sorted(matched)


def check_clean_room() -> Tuple[bool, List[str]]:
    """校验 docs/ 内无二进制文件及整机特化敏感词汇。"""
    errs: List[str] = []
    if not os.path.isdir(DOCS_DIR):
        return False, ["缺少 docs/ 目录"]
    for dirpath, dirnames, filenames in os.walk(DOCS_DIR):
        if "__pycache__" in dirnames:
            dirnames.remove("__pycache__")
        for fn in filenames:
            full = os.path.join(dirpath, fn)
            rel = os.path.relpath(full, REPO_ROOT)
            if fn.endswith(FORBIDDEN_EXTS):
                errs.append(f"发现禁止存放在 docs/ 的二进制/数据库文件: {rel}")
                continue
            if fn.endswith((".md", ".yaml", ".yml")):
                with open(full, "r", encoding="utf-8") as f:
                    content = f.read()
                for term in FORBIDDEN_TERMS:
                    if term.lower() in content.lower():
                        errs.append(f"{rel} 存在不应纳入通用芯片文档的词条: {term}")
    return len(errs) == 0, errs


def check_links_and_tags() -> Tuple[bool, List[str]]:
    """校验 docs/ 下全部 Markdown 相对链接与证据分级标识。"""
    errs: List[str] = []
    link_re = re.compile(r"\[[^\]]+\]\(([^)]+)\)")
    md_files = iter_files(DOCS_DIR, (".md",))
    if not md_files:
        return False, ["docs/ 下未找到任何 Markdown 文档"]

    for fpath in md_files:
        rel = os.path.relpath(fpath, REPO_ROOT)
        with open(fpath, "r", encoding="utf-8") as f:
            text = f.read()

        for m in link_re.finditer(text):
            target = m.group(1).split("#", 1)[0].strip()
            if not target or target.startswith(("http://", "https://", "mailto:", "file://")):
                continue
            resolved = os.path.normpath(os.path.join(os.path.dirname(fpath), target))
            if not os.path.exists(resolved):
                errs.append(f"{rel} 存在失效相对链接: {m.group(1)} -> {resolved}")

        for tag in ("[静态已证实]", "[未决]"):
            if tag not in text:
                errs.append(f"{rel} 缺少证据分级标签 {tag}")
    return len(errs) == 0, errs


def check_yaml_constants() -> Tuple[bool, List[str]]:
    """校验 docs/registers/unlock-keys.yaml 存在关键硬件魔数与地址锚点。"""
    errs: List[str] = []
    yaml_path = os.path.join(DOCS_DIR, "registers", "unlock-keys.yaml")
    if not os.path.isfile(yaml_path):
        return False, ["缺少 docs/registers/unlock-keys.yaml"]
    with open(yaml_path, "r", encoding="utf-8") as f:
        ytext = f.read()
    required = ("0x00736867", "0x31353133", "0xDEADBEEF", "0xDEAD", "0xBBEE3388", "0x12345678")
    for token in required:
        if token not in ytext:
            errs.append(f"unlock-keys.yaml 缺少关键常量: {token}")
    return len(errs) == 0, errs


def main() -> int:
    print("=== sparrow2-research 净室文档自检 ===")
    c_ok, c_errs = check_clean_room()
    print(f"[1/3] docs/ 净室合规与零二进制检查: {'PASS' if c_ok else 'FAIL'}")
    for e in c_errs:
        print("  ", e)

    l_ok, l_errs = check_links_and_tags()
    print(f"[2/3] docs/ 相对链接与证据分级检查: {'PASS' if l_ok else 'FAIL'}")
    for e in l_errs:
        print("  ", e)

    y_ok, y_errs = check_yaml_constants()
    print(f"[3/3] 系统常量 YAML 定义检查: {'PASS' if y_ok else 'FAIL'}")
    for e in y_errs:
        print("  ", e)

    if not (c_ok and l_ok and y_ok):
        return 1
    print("\n全部净室文档校验项通过！")
    return 0


if __name__ == "__main__":
    sys.exit(main())
