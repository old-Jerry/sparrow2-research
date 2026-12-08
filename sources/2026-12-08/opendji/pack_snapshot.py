#!/usr/bin/env python3
"""Package an already fetched community snapshot; no network/device access."""
from pathlib import Path
from urllib.parse import urlsplit, parse_qs
import gzip, hashlib, io, json, re, tarfile

ROOT = Path(__file__).resolve().parent
secret_fields = {"download_url","access_token","refresh_token","authorization","password","credential","credentials"}
credential_urls = []
for p in (ROOT / "raw").glob("*.json"):
    data = json.loads(p.read_text())
    def walk(obj):
        if isinstance(obj, dict):
            for key, value in obj.items():
                assert key.lower() not in secret_fields, (str(p), key)
                walk(value)
        elif isinstance(obj, list):
            for value in obj: walk(value)
        elif isinstance(obj, str):
            for url in re.findall(r'https?://[^\s"<>]+', obj):
                try:
                    q = parse_qs(urlsplit(url).query)
                    for k in q:
                        if k.lower() in {"token","access_token","auth_key","x-amz-signature","x-goog-signature","signature"}:
                            credential_urls.append({"file": str(p.relative_to(ROOT)), "key": k})
                except ValueError:
                    pass
    walk(data)
assert not credential_urls, credential_urls

files = json.loads((ROOT / "raw/main-source-files.json").read_text())["files"]
lic = json.loads((ROOT / "raw/main-license.json").read_text())["result"]
files += [{"path": "LICENSE", "commit": "c140dbf24e30af73329390961a078cb39a349c94", **lic}]
source_hashes = []
for f in files:
    p = ROOT / "main" / f["path"]
    b = p.read_bytes()
    git_sha = hashlib.sha1(b"blob " + str(len(b)).encode() + b"\0" + b).hexdigest()
    assert git_sha == f["sha"], f["path"]
    source_hashes.append({"path": str(p.relative_to(ROOT)), "repo": "LAP87/OpenDJI",
                          "commit": f["commit"], "bytes": len(b), "git_blob_sha1": git_sha,
                          "git_blob_matches_api": True, "sha256": hashlib.sha256(b).hexdigest()})
(ROOT / "source_hashes.json").write_text(json.dumps(source_hashes, indent=2) + "\n")
source_files = []
for dirname in ("raw", "diffs", "main"):
    source_files += [p for p in (ROOT / dirname).rglob("*") if p.is_file()]
source_files += [ROOT / f for f in ("pr4-mode-diff.json","checksum_counterexample.json","source_hashes.json")]
source_files.sort(key=lambda p: str(p.relative_to(ROOT)))
manifest = [{"path": str(p.relative_to(ROOT)), "bytes": p.stat().st_size,
             "sha256": hashlib.sha256(p.read_bytes()).hexdigest()} for p in source_files]
(ROOT / "archive_manifest.json").write_text(json.dumps(manifest, indent=2) + "\n")
source_files.append(ROOT / "archive_manifest.json")
target = ROOT / "opendji-source-audit-2026-12-08.tar.gz"
with target.open("wb") as raw:
    with gzip.GzipFile(filename="", mode="wb", fileobj=raw, mtime=0, compresslevel=9) as gz:
        with tarfile.open(fileobj=gz, mode="w|") as tf:
            for p in source_files:
                b = p.read_bytes()
                info = tarfile.TarInfo(str(p.relative_to(ROOT)))
                info.size = len(b); info.mtime = 0; info.mode = 0o644
                info.uid = info.gid = 0; info.uname = info.gname = ""
                tf.addfile(info, io.BytesIO(b))
digest = hashlib.sha256(target.read_bytes()).hexdigest()
(ROOT / (target.name + ".sha256")).write_text(digest + "  " + target.name + "\n")
with tarfile.open(target, mode="r:gz") as tf:
    actual = {m.name: tf.extractfile(m).read() for m in tf.getmembers()}
    for f in manifest:
        assert hashlib.sha256(actual[f["path"]]).hexdigest() == f["sha256"]
inv = json.loads((ROOT / "inventory.json").read_text())
for f in inv["raw_files"]:
    assert hashlib.sha256((ROOT/f["path"]).read_bytes()).hexdigest() == f["sha256"]
try:
    import jsonschema
except ImportError:
    schema_validation = "jsonschema unavailable; raw integrity and inventory count assertions executed"
else:
    jsonschema.Draft202012Validator(json.loads((ROOT/"schema.json").read_text())).validate(inv)
    schema_validation = "Draft 2020-12 schema validation passed"
assert len(inv["forks"]) == 41
assert sum(len(f["branches"]) for f in inv["forks"]) == 53
assert all(f["pull_requests"] == [] for f in inv["forks"])
print(json.dumps({"archive": target.name, "bytes": target.stat().st_size, "sha256": digest,
                  "members": len(source_files), "source_git_blobs_verified": len(source_hashes),
                  "raw_response_files": len(inv["raw_files"]),
                  "secret_field_and_credential_url_scan": "passed",
                  "schema_validation": schema_validation}, ensure_ascii=False))
