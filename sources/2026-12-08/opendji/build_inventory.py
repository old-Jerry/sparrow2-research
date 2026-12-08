#!/usr/bin/env python3
"""Build an offline index of already fetched GitHub responses. No network/device I/O."""
import collections
import hashlib
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parent
RAW = ROOT / "raw"

def read(name):
    return json.loads((RAW / name).read_text(encoding="utf-8"))

def result(name):
    return read(name)["result"]

prs = result("prs-page-1.json")
forks = []
branches = []
for path in sorted(RAW.glob("fork-*-metadata.json")):
    meta = json.loads(path.read_text())["result"]
    repo = meta["full_name"]
    stem = "fork-" + repo.replace("/", "_")
    bs = result(stem + "-branches-page-1.json")
    fps = result(stem + "-prs-page-1.json")
    entry = {
        "repo": repo, "parent": meta.get("parent", {}).get("full_name"),
        "source": meta.get("source", {}).get("full_name"), "fork": meta["fork"],
        "default_branch": meta["default_branch"],
        "branches": [{"name": b["name"], "sha": b["commit"]["sha"]} for b in bs],
        "pull_requests": [{"number": p["number"], "state": p["state"],
                           "merged_at": p["merged_at"]} for p in fps],
        "branch_page_count": 1, "pr_page_count": 1,
        "page_size": 100, "terminal_reason": "all counts below per_page",
    }
    forks.append(entry)
    branches += [{"repo": repo, **b} for b in entry["branches"]]

pr_rows = []
for p in prs:
    n = p["number"]
    fs = result(f"pr-{n}-files-page-1.json")
    cs = result(f"pr-{n}-commits-page-1.json")
    ds = result(f"pr-{n}-discussion.json")
    pr_rows.append({
        "number": n, "url": p["html_url"], "title": p["title"], "state": p["state"],
        "merged_at": p["merged_at"], "created_at": p["created_at"], "updated_at": p["updated_at"],
        "base_sha": p["base"]["sha"], "head_sha": p["head"]["sha"],
        "head_repo": p["head"]["repo"]["full_name"], "head_branch": p["head"]["ref"],
        "commits": [{"sha": c["sha"], "message": c["commit"]["message"]} for c in cs],
        "files": [{"path": f["filename"], "changes": f["changes"],
                   "patch_present": "patch" in f} for f in fs],
        "discussion_urls": [c["url"] for c in ds.get("comments", [])],
        "discussion_count": len(ds.get("comments", [])),
        "files_page_count": 1, "commits_page_count": 1, "per_page": 100,
        "terminal_reason": "count below per_page",
    })

comparisons = []
for p in sorted(RAW.glob("compare-*.json")):
    d = json.loads(p.read_text())
    c = d["result"]
    comparisons.append({
        "repo": d["repo"], "branch": d["branch"], "base": d["base"], "head": d["head"],
        "status": c["status"], "ahead_by": c["ahead_by"], "behind_by": c["behind_by"],
        "commits": [{"sha": k["sha"], "message": k["commit"]["message"]} for k in c["commits"]],
        "files": [k["filename"] for k in c["files"]],
        "raw": str(p.relative_to(ROOT)),
    })

raw_files = list(RAW.glob("*.json"))
times = [json.loads(p.read_text()).get("queried_at") for p in raw_files]
times = [t for t in times if t]
inventory = {
    "scope": "Public GitHub community source audit; no vendor bytes, decompilation, or hardware verification by this subtask",
    "query_started_at_utc": min(times), "query_finished_at_utc": max(times),
    "upstream": {"repo": "LAP87/OpenDJI", "branch": "main",
                 "sha": "c140dbf24e30af73329390961a078cb39a349c94",
                 "pr_pages": [1, 2], "branch_pages": [1, 2], "commit_pages": [1, 2],
                 "terminal_page_2_empty": True, "per_page": 100},
    "fork_discovery": {
        "method": "repository search OpenDJI in:name fork:true pages 1,2; parent/source checked individually",
        "direct_forks_endpoint": "connector rejected /forks as unsupported endpoint HTTP 400",
        "candidate_count": 42, "confirmed_fork_count": len(forks),
        "upstream_forks_count_reported": 41,
        "limits": ["name-search may miss renamed forks; counts align but do not prove exhaustive identity coverage",
                   "deleted/private/unreachable or unindexed forks and historical deleted branches not covered",
                   "all non-default branch tips inspected; histories deep-read only for research-relevant changes"],
    },
    "counts": {"prs_open": sum(p["state"] == "open" for p in prs),
               "prs_closed_unmerged": sum(p["state"] == "closed" and not p["merged_at"] for p in prs),
               "prs_merged": sum(bool(p["merged_at"]) for p in prs),
               "forks": len(forks), "fork_branches": len(branches),
               "unique_fork_branch_heads": len({b["sha"] for b in branches}),
               "ahead_branch_tips": len(comparisons)},
    "pull_requests": pr_rows, "forks": forks, "comparisons": comparisons,
    "raw_files": [{"path": str(p.relative_to(ROOT)), "bytes": p.stat().st_size,
                   "sha256": hashlib.sha256(p.read_bytes()).hexdigest()} for p in sorted(raw_files)],
}
(ROOT / "inventory.json").write_text(json.dumps(inventory, ensure_ascii=False, indent=2) + "\n")

# Mathematical counterexample only: it does not assert a collision in any actual firmware.
a = (1).to_bytes(4, "little") + (2).to_bytes(4, "little")
b = (0).to_bytes(4, "little") + (3).to_bytes(4, "little")
def sum32(buf):
    return sum(int.from_bytes(buf[i:i+4], "little") for i in range(0, len(buf), 4)) & 0xffffffff
assert a != b and sum32(a) == sum32(b) == 3
counter = {"purpose": "Show equality of an additive 32-bit checksum cannot prove byte identity",
           "kind": "offline synthetic integer arithmetic; no vendor firmware or hardware",
           "a": {"hex": a.hex(), "sum32": sum32(a), "sha256": hashlib.sha256(a).hexdigest()},
           "b": {"hex": b.hex(), "sum32": sum32(b), "sha256": hashlib.sha256(b).hexdigest()},
           "bytes_equal": a == b}
(ROOT / "checksum_counterexample.json").write_text(json.dumps(counter, indent=2) + "\n")
print(json.dumps(inventory["counts"], ensure_ascii=False))
print(json.dumps(counter, ensure_ascii=False))
