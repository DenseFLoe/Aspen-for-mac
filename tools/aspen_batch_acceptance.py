"""Collect and verify the material references for an Aspen acceptance batch."""

from collections import Counter
import hashlib
from aspen_zip_members import zip_members
from html import unescape
import json
import os
from pathlib import Path, PureWindowsPath
import re
import stat
import zipfile


STATUSES = ("pass", "fail", "inconclusive")
METADATA = re.compile(r"(?ms)^\x60\x60\x60batch-acceptance[ \t]*\n(.*?)^\x60\x60\x60[ \t]*$")


def unique_object(pairs):
    result = {}
    for key, value in pairs:
        if key in result:
            raise ValueError(f"JSON 字段重复：{key}")
        result[key] = value
    return result


def parse_json(content):
    return json.loads(content, object_pairs_hook=unique_object)


def object_record(value):
    if not isinstance(value, dict):
        raise ValueError("应为 JSON 对象")
    return value


def nonempty(value):
    if not isinstance(value, str) or not value.strip():
        raise ValueError("应为非空字符串")
    return value.strip()


def fingerprint(value):
    value = nonempty(value)
    if not re.fullmatch("[0-9a-fA-F]{64}", value):
        raise ValueError("应为完整 SHA-256")
    return value.lower()


def reconcile(field, sources, normalize=nonempty, *, required=True):
    values = {}
    for label, value in sources:
        if value is not None:
            try:
                values[label] = normalize(value)
            except (OSError, ValueError) as exc:
                raise ValueError(f"{label}.{field}：{exc}") from exc
    if not values:
        if required:
            raise ValueError(f"缺少 {field}")
        return None
    first = next(iter(values.values()))
    if any(value != first for value in values.values()):
        details = "，".join(f"{label}={value}" for label, value in values.items())
        raise ValueError(f"{field} 不一致：{details}")
    return first


def aliases(record, label, *keys):
    return [(f"{label}.{key}", record.get(key)) for key in keys]


def required_field(record, key, label, normalize):
    return reconcile(key, [(label, record.get(key))], normalize)


def dispatch_locations(row):
    locations = row.get("locations") or []
    if not isinstance(locations, list):
        raise ValueError("派工表 locations 应为数组")
    selected = object_record(row.get("selected_location") or {})
    original_path = row.get("original_path") or row.get("logical") or row.get("relative_path")
    fields = {key: selected.get(key) or row.get(key) for key in
              ("product", "container_member", "container_sha256")}
    fields["original_path"] = selected.get("original_path") or original_path
    installed = selected.get("installed_path") or row.get("installed_path")
    registered = [object_record(location) for location in locations]
    candidates = registered or [row | {"original_path": original_path} | selected]
    matches = [loc for loc in candidates if all(not value or loc.get(key) == value
                                                 for key, value in fields.items())
               and (not installed or PureWindowsPath(loc.get("installed_path") or ".") ==
                    PureWindowsPath(installed))]
    return matches, any(loc.get("container_member") for loc in [row, selected, *registered])


def dispatch_references(row, indexed, key, *latest):
    version = aliases(row, "派工表", *latest)
    if not any(value is not None for _, value in version):
        version = aliases(row, "派工表", key)
    return version + aliases(indexed, "回执索引", key)


def report_record(path, content):
    if path.suffix.lower() == ".json":
        return object_record(parse_json(content))
    if path.suffix.lower() != ".md":
        raise ValueError(f"逐件报告须为 Markdown 或 JSON：{path}")
    blocks = METADATA.findall(content)
    if blocks:
        if len(blocks) != 1:
            raise ValueError(f"逐件报告有多个 batch-acceptance 交接段：{path}")
        report = object_record(parse_json(blocks[0]))
        if report.get("archive_materials") is not None:
            report["rendered_materials"] = [
                (role, unescape(value), sha) for role, value, sha in re.findall(
                    r"(?m)^- (source|stage|rebuilt|evidence) <code>(.+) · SHA-256 ([a-fA-F0-9]{64})</code>$",
                    content)]
        return report
    if re.search(r"(?m)^\x60\x60\x60batch-acceptance\b", content):
        raise ValueError(f"逐件报告的 batch-acceptance 交接段未闭合：{path}")
    # Historical reports use explicit labels. Other prose may describe multiple
    # deliveries and verifier attempts, so it cannot supply missing bindings.
    origins = set(re.findall(
        r"(?:安装原件 SHA-256 为 |\| 完整 SHA-256（本次重算） \| )\x60?([0-9a-fA-F]{64})(?![0-9a-fA-F])",
        content))
    if len(origins) != 1:
        raise ValueError(f"逐件报告缺少唯一原件 SHA-256，请补 batch-acceptance 交接段：{path}")
    receipt_links = set(re.findall(r"\[自动验收回执\]\(<([^>\n]+)>\)", content))
    delivery_paths = set(re.findall(r"(?m)^\| 送验交付目录 \| \x60([^\x60\n]+)\x60 \|$", content))
    if len(receipt_links) > 1 or len(delivery_paths) > 1:
        raise ValueError(f"逐件报告有多个送验交付或自动回执，请补 batch-acceptance 交接段：{path}")
    review = re.findall(r"\[主控回编和改动复核\]\(<([^>\n]+)>\)", content)
    result = {"original_sha256": origins.pop(), "independent_review": [str(path.parent / ref) for ref in review]}
    if receipt_links:
        result["receipt"] = str(path.parent / receipt_links.pop())
    if delivery_paths:
        result["delivery"] = delivery_paths.pop()
    return result


class Batch:
    def __init__(self, root):
        self.root = ordinary_path(native_path(root).resolve())
        self.hashes = {}
        self.texts = {}
        self.deliveries = {}
        self.coff_members = {}

    def path(self, value):
        raw = self.root / nonempty(value)
        path = ordinary_path(native_path(raw).resolve())
        if path == self.root or not path.is_relative_to(self.root):
            raise ValueError(f"路径须位于项目内：{value}")
        return path

    def reference(self, path):
        return path.relative_to(self.root).as_posix()

    def text(self, path):
        if path not in self.texts:
            data = native_path(path).read_bytes()
            self.hashes[path] = hashlib.sha256(data).hexdigest()
            self.texts[path] = data.decode("utf-8-sig")
        return self.texts[path]

    def file_hash(self, path):
        if path not in self.hashes:
            with native_path(path).open("rb") as source:
                self.hashes[path] = hashlib.file_digest(source, "sha256").hexdigest()
        return self.hashes[path]

    def delivery_hash(self, path, *, zipped=False):
        if path not in self.deliveries:
            native = native_path(path)
            files = self.zip_hashes(native) if zipped else self.directory_hashes(path, native)
            if not files:
                raise ValueError(f"交付目录缺失或没有文件：{path}")
            # Same sorted relative-path digest map as the verifier receipt.
            tree = json.dumps(files, sort_keys=True, ensure_ascii=False, separators=(",", ":"))
            self.deliveries[path] = (hashlib.sha256(tree.encode("utf-8")).hexdigest(), len(files))
        return self.deliveries[path]

    def directory_hashes(self, path, native):
        files = {}
        for base, dirs, names in os.walk(native, onerror=raise_walk_error):
            files_here = set(names)
            for name in dirs + names:
                child = Path(base) / name
                info = child.lstat()
                is_file = name in files_here
                valid_type = stat.S_ISREG if is_file else stat.S_ISDIR
                if not valid_type(info.st_mode) or getattr(info, "st_file_attributes", 0) & 0x400:
                    raise ValueError(f"交付目录含链接或特殊项：{child}")
                if is_file:
                    relative = child.relative_to(native)
                    files[relative.as_posix()] = self.file_hash(path / relative)
        return files

    @staticmethod
    def zip_hashes(path):
        files = {}
        with zipfile.ZipFile(path) as package:
            for name, _, entry in zip_members(package):
                if not entry.is_dir():
                    with package.open(entry) as source:
                        files[name] = hashlib.file_digest(source, "sha256").hexdigest()
        return files

    def evidence(self, *sources):
        result = {}
        for label, values in sources:
            if not isinstance(values, list):
                raise ValueError(f"{label} 应为证据路径数组")
            for value in values:
                path = self.path(value)
                if not (native_path(path).is_file() or native_path(path).is_dir()):
                    raise ValueError(f"{label} 路径不存在：{value}")
                result.setdefault(path, self.reference(path))
        return list(result.values())

    def report_materials(self, row, report, report_path, original_sha):
        if report.get("archive_materials") is None:
            return []
        path = self.path(report["archive_materials"])
        manifest = object_record(parse_json(self.text(path)))
        manifest_sha = required_field(manifest, "original_sha256", "归档材料", fingerprint)
        reconcile("归档材料原件 SHA-256", [("派工表", original_sha), ("归档材料", manifest_sha)], fingerprint)
        matches, _ = dispatch_locations(row)
        location = {key: matches[0].get(key) for key in ("product", "original_path")} if matches else {}
        if not all(location.values()) or not location or manifest.get("location") != location:
            raise ValueError("归档材料的原件位置与派工表不符")
        entries = manifest.get("materials")
        if not isinstance(entries, list):
            raise ValueError("归档材料缺少 materials 数组")
        materials = []
        for item in entries:
            item = object_record(item)
            materials.append((nonempty(item.get("role")), self.path(item.get("path")),
                              fingerprint(item.get("sha256"))))
        if len({path for _, path, _ in materials}) != len(materials):
            raise ValueError("归档材料重复登记路径")
        if ("report", report_path, self.file_hash(report_path)) not in materials:
            raise ValueError("归档材料的逐件报告路径或指纹不一致")
        rendered = {(role, self.path(value), fingerprint(sha))
                    for role, value, sha in report.get("rendered_materials", [])}
        if rendered != {entry for entry in materials if entry[0] != "report"}:
            raise ValueError("逐件报告正文的冻结材料路径或指纹与归档材料不一致")
        return materials

    def container(self, row, report, original_sha):
        matches, has_container = dispatch_locations(row)
        if not has_container:
            if report.get("container_member") is not None or report.get("container_sha256") is not None:
                raise ValueError("逐件报告声明包内件，但派工表未登记包内位置")
            return None
        if len(matches) != 1:
            raise ValueError("包内件须在派工表指定唯一外层及成员位置")
        location = matches[0]
        if not location.get("container_member"):
            if report.get("container_member") is not None or report.get("container_sha256") is not None:
                raise ValueError("逐件报告的包内位置与派工表选定位置不符")
            return None
        member = reconcile("container_member", [("派工表", location.get("container_member")),
                                                ("逐件报告", report.get("container_member"))])
        outer = Path(nonempty(location.get("installed_path")))
        outer = ordinary_path(native_path(self.root / outer).resolve())
        outer_sha = reconcile("container_sha256", [("派工表", location.get("container_sha256")),
                                                   ("逐件报告", report.get("container_sha256")),
                                                   ("外层实算", self.file_hash(outer))], fingerprint)
        if zipfile.is_zipfile(native_path(outer)):
            with zipfile.ZipFile(native_path(outer)) as archive:
                entries = [entry for entry in archive.infolist()
                           if not entry.is_dir() and entry.filename == member.replace("\\", "/")]
                if len(entries) != 1:
                    raise ValueError(f"外层包没有唯一成员：{member}")
                with archive.open(entries[0]) as source:
                    check = hashlib.file_digest(source, "sha256").hexdigest()
        elif outer.suffix.lower() == ".xls":
            try:
                import olefile
            except ImportError as exc:
                raise ValueError("核对 XLS 外层成员需要 olefile") from exc
            with olefile.OleFileIO(native_path(outer)) as archive:
                stream = member.replace("\\", "/")
                if not archive.exists(stream):
                    raise ValueError(f"XLS 外层包没有成员：{member}")
                with archive.openstream(stream) as source:
                    check = hashlib.file_digest(source, "sha256").hexdigest()
        elif outer.suffix.lower() == ".lib":
            check = self.coff_member_hash(outer, member)
        else:
            raise ValueError(f"无法在外层包直接核对成员位置：{outer} · {member}")
        reconcile("成员 SHA-256", [("派工表", original_sha), ("成员实算", check)], fingerprint)
        return {"path": str(outer), "sha256": outer_sha, "member": member}

    def coff_member_hash(self, outer, member):
        location = re.fullmatch(r"(.+) \[归档偏移 0x([0-9a-fA-F]+)\]", member)
        if not location:
            raise ValueError(f"COFF 成员位置缺少归档偏移：{member}")
        name, offset = location[1], int(location[2], 16)
        with native_path(outer).open("rb") as source:
            if outer not in self.coff_members:
                self.coff_members[outer] = read_coff_members(source, native_path(outer).stat().st_size)
            indexed = self.coff_members[outer].get(offset)
            if not indexed or indexed[0].replace("\\", "/") != name.replace("\\", "/"):
                raise ValueError(f"COFF 外层包的成员名称或偏移不符：{member}")
            source.seek(offset + 60)
            data = source.read(indexed[1])
            if len(data) != indexed[1]:
                raise ValueError(f"COFF 成员内容不完整：{member}")
            return hashlib.sha256(data).hexdigest()

    def read_report(self, row, indexed, original_sha, batch):
        report_path = reconcile("report", dispatch_references(
            row, indexed, "report", "latest_report", "finalReport", "implementation_report"), self.path)
        report = report_record(report_path, self.text(report_path))
        reconcile("round", [("派工表", batch), ("逐件报告", report.get("round"))])
        return report_path, report, self.report_materials(row, report, report_path, original_sha)

    def item(self, row, indexed, original_sha, verifier, batch):
        report_path, report, material = self.read_report(row, indexed, original_sha, batch)
        reconcile("收件报告 SHA-256", [("派工表", row.get("latest_report_sha256")),
                                     ("报告实算", self.file_hash(report_path))], fingerprint)
        receipts = report.get("receipts")
        receipt_sources = (dispatch_references(row, indexed, "receipt", "latest_receipt")
                           + aliases(report, "逐件报告", "receipt"))
        if receipts is not None:
            if not isinstance(receipts, list):
                raise ValueError("逐件报告 receipts 应为回执路径数组")
            declared = [self.path(value) for value in receipts]
            if len(set(declared)) != len(declared):
                raise ValueError("逐件报告重复登记回执")
            if len(declared) == 1:
                receipt_sources.append(("逐件报告 receipts", str(declared[0])))
        receipt_path = reconcile("receipt（多份回执时登记 latest_receipt）", receipt_sources, self.path)
        if receipts is not None and receipt_path not in declared:
            raise ValueError("所选回执未列在本轮逐件报告中")
        receipt = object_record(parse_json(self.text(receipt_path)))
        if receipt.get("scope") != "whole_item_static" or receipt.get("status") not in STATUSES:
            raise ValueError(f"须使用含明确状态的整件验收回执：{receipt_path}")
        receipt_pins = [("归档材料", sha) for role, path, sha in material
                        if role == "evidence" and path == receipt_path]
        if material and not receipt_pins:
            raise ValueError("归档材料未登记所选回执的证据指纹")
        receipt_sha = reconcile("receipt_sha256", aliases(indexed, "回执索引", "receiptSha256")
                                + aliases(row, "派工表", "receipt_sha256")
                                + aliases(report, "逐件报告", "receipt_sha256")
                                + receipt_pins
                                + [("回执实算", self.file_hash(receipt_path))], fingerprint)
        receipt_verifier = required_field(receipt, "verifier", "回执", object_record)
        if receipt_verifier.get("unavailable_files") != []:
            raise ValueError("回执未确认验收器文件齐备")
        receipt_tree = required_field(receipt_verifier, "source_tree_sha256", "回执验收器", fingerprint)
        reconcile("验收器源码树 SHA-256", [("派工表", verifier["source_tree_sha256"]),
                  ("回执", receipt_tree)], fingerprint)
        if verifier["version"] is not None:
            version = required_field(receipt_verifier, "version", "回执验收器", nonempty)
            reconcile("验收器版本", [("派工表", verifier["version"]),
                                ("回执", version)])
        reconcile("original_sha256", [("派工表", original_sha),
                  ("逐件报告", required_field(report, "original_sha256", "逐件报告", fingerprint)),
                  ("回执预期", required_field(receipt, "expected_sha256", "回执", fingerprint)),
                  ("回执实测", required_field(receipt, "observed_sha256", "回执", fingerprint))], fingerprint)
        observed_delivery = required_field(receipt, "delivery_sha256", "回执", fingerprint)
        delivery_sources = (dispatch_references(row, indexed, "delivery", "latest_delivery")
                            + aliases(report, "逐件报告", "delivery"))
        registered = [(path, sha) for role, path, sha in material if role in {"source", "stage"}]
        runs = object_record(report.get("run_receipts", {}))
        run_reference = runs.get(self.reference(receipt_path))
        archive_sha = None
        if run_reference:
            from aspen_item_report import read_dsh_receipt
            from pathlib import PureWindowsPath

            run_path = self.path(run_reference)
            run = object_record(parse_json(self.text(run_path)))
            try:
                run_expected = next(sha for role, path, sha in material if role == "evidence" and path == run_path)
            except StopIteration:
                raise ValueError("归档材料未登记 DSH 运行回执") from None
            reconcile("DSH 运行回执指纹", [("归档材料", run_expected), ("实算", self.file_hash(run_path))])
            _, checked_receipt, checked_sha, archive_sha, _ = read_dsh_receipt(
                native_path(self.root), Path(self.reference(run_path)), run, original_sha,
                {PureWindowsPath(self.reference(path)): sha for path, sha in registered})
            if self.path(checked_receipt.as_posix()) != receipt_path or checked_sha != receipt_sha:
                raise ValueError("DSH 原始回执与所选回执不符")
            delivery_sources.append(("DSH 运行回执", run.get("archive")))
        candidates = [path for path, sha in registered
                      if archive_sha is None and sha == observed_delivery and native_path(path).is_dir()]
        if len(candidates) == 1:
            delivery_sources.append(("归档材料", str(candidates[0])))
        delivery = reconcile("delivery（多个同指纹目录时登记 latest_delivery）", delivery_sources, self.path)
        if material and (delivery, archive_sha or observed_delivery) not in registered:
            raise ValueError("所选冻结交付路径或指纹与归档材料不符")
        if row.get("delivery_archive_sha256") is not None and archive_sha is None:
            raise ValueError("冻结 ZIP 须提供绑定该包的 DSH 运行回执")
        if archive_sha is not None:
            reconcile("冻结 ZIP 指纹", [("派工表", row.get("delivery_archive_sha256")),
                      ("DSH 运行回执", archive_sha), ("实算", self.file_hash(delivery))], fingerprint)
        actual, count = self.delivery_hash(delivery, zipped=archive_sha is not None)
        delivery_sha = reconcile("delivery_sha256",
                                 aliases(row, "派工表", "delivery_sha256")
                                 + aliases(report, "逐件报告", "delivery_sha256")
                                 + aliases(indexed, "回执索引", "deliverySha256")
                                 + aliases(receipt, "回执", "expected_delivery_sha256")
                                 + [("回执实测", observed_delivery),
                                    ("交付实算", actual)], fingerprint)
        if type(receipt.get("delivery_files")) is not int or receipt["delivery_files"] != count:
            raise ValueError(f"delivery_files 不一致：回执 {receipt.get('delivery_files')}，交付实算 {count}")
        status = reconcile("receipt_status", aliases(report, "逐件报告", "receipt_status")
                           + aliases(indexed, "回执索引", "fixedStatus")
                           + [("回执", receipt["status"])])
        registered_evidence = []
        for role, path, expected in material:
            if role == "evidence" and path != receipt_path:
                actual = self.delivery_hash(path)[0] if native_path(path).is_dir() else self.file_hash(path)
                reconcile("证据 SHA-256", [(str(path), actual), ("归档材料", expected)], fingerprint)
                registered_evidence.append(str(path))
        evidence = self.evidence(("派工表 evidence", row.get("evidence", [])),
                                 ("逐件报告 evidence", report.get("evidence", [])),
                                 ("回执索引 evidence", indexed.get("evidence", [])),
                                 ("归档材料 evidence", registered_evidence))
        review = self.evidence(("派工表 independent_review", row.get("independent_review", [])),
                               ("逐件报告 independent_review", report.get("independent_review", [])),
                               ("回执索引 independent_review", indexed.get("independent_review", [])))
        if not evidence and not review and not material:
            raise ValueError("缺少 evidence 或 independent_review")
        result = {"name": nonempty(row.get("name")), "original_sha256": original_sha,
                  "delivery": self.reference(delivery), "delivery_sha256": delivery_sha,
                  "report": self.reference(report_path), "report_sha256": self.file_hash(report_path),
                  "receipt": self.reference(receipt_path), "receipt_sha256": receipt_sha,
                  "receipt_status": status, "evidence": evidence, "independent_review": review}
        if archive_sha is not None:
            result["delivery_archive_sha256"] = archive_sha
        if material:
            manifest_path = self.path(report["archive_materials"])
            result.update(archive_materials=self.reference(manifest_path),
                          archive_materials_sha256=self.file_hash(manifest_path))
            result["evidence_sha256"] = {
                ref: self.delivery_hash(path)[0] if native_path(path).is_dir() else self.file_hash(path)
                for ref in dict.fromkeys([result["receipt"], *evidence, *review])
                for path in [self.path(ref)]
            }
        from aspen_byte_result import batch_feedback
        batch_feedback(self, receipt, result)
        container = self.container(row, report, original_sha)
        if container:
            result["container"] = container
        return result

    def index(self, rows, label):
        if not isinstance(rows, list):
            raise ValueError(f"{label}应为数组")
        result = {}
        for row in rows:
            digest = fingerprint(object_record(row).get("sha256"))
            if digest in result:
                raise ValueError(f"{label}重复原件 SHA-256：{digest}")
            result[digest] = row
        return result

    @staticmethod
    def pinned_verifier(dispatch):
        verifier = dispatch.get("verifier")
        identities = [object_record(dispatch[key]) for key in ("verifier_identity", "verifierIdentity")
                      if key in dispatch]
        if isinstance(verifier, dict):
            identities.append(verifier)
        verifier_sha = reconcile("验收器源码树 SHA-256",
                                 [(f"派工表身份 {n}", identity.get("source_tree_sha256"))
                                  for n, identity in enumerate(identities, 1)], fingerprint)
        verifier_version = reconcile("验收器版本",
                                     [(f"派工表身份 {n}", identity.get("version"))
                                      for n, identity in enumerate(identities, 1)], required=False)
        if any(identity.get("unavailable_files") for identity in identities):
            raise ValueError("派工表登记的验收器缺少文件")
        return {"source_tree_sha256": verifier_sha, "version": verifier_version}

    def receipt_index(self, dispatch, rows):
        index_path = reconcile("receipt_index", aliases(dispatch, "派工表", "receipt_index", "receiptIndex"),
                               self.path, required=False)
        indexed = self.index(parse_json(self.text(index_path)), "回执索引") if index_path else {}
        if indexed.keys() - rows.keys():
            raise ValueError(f"回执索引有本轮未派工的原件：{', '.join(sorted(indexed.keys() - rows.keys()))}")
        return index_path, indexed

    def collect(self, dispatch_path, *, ready_only=False):
        dispatch_path = self.path(str(dispatch_path))
        dispatch = object_record(parse_json(self.text(dispatch_path)))
        batch = nonempty(dispatch.get("round"))
        pinned_verifier = self.pinned_verifier(dispatch)
        rows = self.index(dispatch.get("items"), "派工表 items")
        if not rows:
            raise ValueError("派工表 items 为空")
        index_path, indexed = self.receipt_index(dispatch, rows)
        items, errors = [], []
        for digest, row in rows.items():
            try:
                item = self.item(row, indexed.get(digest, {}), digest, pinned_verifier, batch)
                if dispatch.get("verifier_release") and dispatch.get("stage") != "2B":
                    from aspen_progress import verify_progress
                    path = self.path(item["report"])
                    verify_progress(dispatch, row, digest, report_record(path, self.text(path)), item, self)
                if ready_only and "archive_materials" not in item:
                    raise ValueError("缺少可交归档脚本的材料清单")
                items.append(item)
            except (OSError, ValueError, zipfile.BadZipFile) as exc:
                errors.append({"name": row.get("name", "逐件"), "sha256": digest, "reason": str(exc)})
        if errors and (not ready_only or not items):
            details = "\n".join(f"{row['name']} [{row['sha256']}] {row['reason']}" for row in errors)
            raise ValueError(f"批次 {batch} 有 {len(errors)} 项材料错误\n{details}")
        counts = Counter(item["receipt_status"] for item in items)
        result = {"schema": "aspen-batch-acceptance-v1", "batch": batch,
                  "dispatch": self.reference(dispatch_path), "dispatch_sha256": self.file_hash(dispatch_path),
                  "verifier_source_tree_sha256": pinned_verifier["source_tree_sha256"],
                  "receipt_counts": {status: counts[status] for status in STATUSES}, "items": items}
        if pinned_verifier["version"] is not None:
            result["verifier_version"] = pinned_verifier["version"]
        if ready_only:
            result["blocked"] = errors
        if index_path:
            result.update(receipt_index=self.reference(index_path),
                          receipt_index_sha256=self.file_hash(index_path))
        return result


def raise_walk_error(error):
    raise error


def native_path(path):
    if os.name != "nt" or str(path).startswith("\\\\?\\"):
        return path
    absolute = os.path.abspath(path)
    if absolute.startswith("\\\\"):
        return Path("\\\\?\\UNC\\" + absolute[2:])
    return Path("\\\\?\\" + absolute)


def ordinary_path(path):
    value = str(path)
    if value.startswith("\\\\?\\UNC\\"):
        return Path("\\\\" + value[8:])
    if value.startswith("\\\\?\\"):
        return Path(value[4:])
    return path


def read_coff_members(source, length):
    if source.read(8) != b"!<arch>\n":
        raise ValueError("不支持此 COFF 归档格式")
    headers = {}
    long_names = b""
    while source.tell() < length:
        offset = source.tell()
        header = source.read(60)
        if len(header) != 60 or header[-2:] != b"`\n":
            raise ValueError(f"COFF 归档头损坏：偏移 {offset:#x}")
        size = int(header[48:58])
        end = offset + 60 + size
        if size < 0 or end > length:
            raise ValueError(f"COFF 归档成员越界：偏移 {offset:#x}")
        key = header[:16].rstrip()
        if key == b"//":
            long_names = source.read(size)
        elif key not in {b"/", b"/SYM64/"}:
            headers[offset] = key, size
        source.seek(end + size % 2)
    members = {}
    for offset, (key, size) in headers.items():
        if key.startswith(b"/"):
            position = int(key[1:])
            if not 0 <= position < len(long_names):
                raise ValueError(f"COFF 归档长文件名偏移无效：{offset:#x}")
            key = re.split(rb"\x00|/\n", long_names[position:], maxsplit=1)[0]
        members[offset] = key.removesuffix(b"/").decode("utf-8"), size
    return members


def write_checklist(root, dispatch, output, *, ready_only=False):
    batch = Batch(root)
    destination = batch.path(str(output))
    if ready_only and destination.parent != batch.path(str(dispatch)).parent:
        raise ValueError("部分收件的验收清单须写在派工表同目录")
    if native_path(destination).exists():
        raise ValueError(f"输出已存在，请使用新路径：{output}")
    result = batch.collect(dispatch, ready_only=ready_only)
    if any(destination.is_relative_to(batch.root / item["delivery"]) for item in result["items"]):
        raise ValueError("清单不能写入冻结交付目录")
    with native_path(destination).open("x", encoding="utf-8", newline="\n") as stream:
        stream.write(json.dumps(result, ensure_ascii=False, indent=2) + "\n")
    summary = {"checklist": batch.reference(destination), "items": len(result["items"]),
               "receipt_counts": result["receipt_counts"]}
    if ready_only:
        summary["blocked"] = len(result["blocked"])
    return summary
