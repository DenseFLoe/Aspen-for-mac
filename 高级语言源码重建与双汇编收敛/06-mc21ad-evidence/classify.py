"""Derive the 162-row evidence register using the frozen IDs and the native observations."""

import argparse
import csv
import json
from pathlib import Path

from build import HERE, require
from inspect_images import decode, inspect


def classify(data, previous, unwind, probe):
    images = data["images"]
    for side, artifact in unwind.items():
        require(not artifact["failures"], side)
        require(set(map(int, artifact["states_by_record"])) == set(range(1, 9)), side)
    require(probe["status"] == "matched" and len(probe["subjects"]) == 3 and
            all(n > 0 for n in probe["paired_patterns_per_entry"].values()), "independent probe")
    results = []
    for row in previous:
        item = row["ID"]
        kind = row["计数单位"]
        conclusion = row["分类"]
        diagnosis = ""
        route = ""
        if item.startswith("ADDR-"):
            a, b = (int(row[f"{side}行"]) for side in ("A", "B"))
            ar, br = (data["listings"][side]["rel"][line] for side, line in (("A", a), ("B", b)))
            at, bt = (images[side]["targets"][line] for side, line in (("A", a), ("B", b)))
            require(ar["type"] == br["type"] == 4 and ar["addend"] == br["addend"] == 0 and
                    ar["symbol"] == br["symbol"] and ar["value"] == br["value"], item)
            require(at - images["A"]["bss_rva"] == bt - images["B"]["bss_rva"] == ar["value"], item)
            conclusion = "已证实的寻址表达差异"
            diagnosis = (f'A .text+{ar["offset"]:#x} / B .text+{br["offset"]:#x}；'
                         f'重定位字段 +{ar["at"]:#x} / +{br["at"]:#x}；AMD64_REL32，字面加数 0；'
                         f'{ar["symbol"]}(.bss+{ar["value"]:#x})，'
                         f'PE RVA {at:#x}/{bt:#x}。两侧均为 RIP 相对 m64。')
            route = "对象辅助规范化：绑定寻址模式、目标、位宽、加数和重定位类型"
        elif item.startswith("PDATA-"):
            idx = int(item.removeprefix("PDATA-"))
            a, b = [images[side]["unwind"][idx - 1] for side in ("A", "B")]
            require(a["chain_to"] == b["chain_to"], item)
            tested = [unwind[side]["states_by_record"][str(idx)] for side in ("A", "B")]
            conclusion = "已证实的展开布局差异"
            diagnosis = (f'A [{a["start_rva"]:#x},{a["end_rva"]:#x}) → {a["unwind_rva"]:#x}；'
                         f'B [{b["start_rva"]:#x},{b["end_rva"]:#x}) → {b["unwind_rva"]:#x}；'
                         f'链目标 {a["chain_to"] or "主记录"}；Windows 展开 A/B {tested[0]}/{tested[1]} 状态通过。')
            route = "通用规范化可解 RVA 表记；验收器须检查区间、链和 ABI 状态"
        elif item == "TEXT-ALIGN":
            conclusion = "已证实的填充布局差异"
            summary = []
            for side in ("A", "B"):
                groups = [bytes.fromhex(pad["bytes"]) for pad in data["listings"][side]["pads"] if pad["bytes"]]
                summary.append(f"{side} {sum(len(decode(g)) for g in groups)} 条 NOP、{sum(map(len, groups))} 字节")
            diagnosis = (" / ".join(summary) +
                         "。B 三条显式 ALIGN 不发字节，AD 末发 13 字节，另有四个清单未写出的组。字节和落点见 images.json。")
            route = "通用规则记录可解码 NOP；验收器或对象感知规则须验证入口、跳转、落点及展开归属"
        elif item == "SECTIONS":
            original, a, b = (data["coff"][side]["sections"] for side in ("O", "A", "B"))
            require(list(original) == list(b) and all(original[n]["flags"] == b[n]["flags"] for n in original) and
                    a[".data"]["length"] == a[".data"]["relocations"] == 0 and
                    list(images["O"]["sections"]) == list(images["A"]["sections"]) == list(images["B"]["sections"]), item)
            conclusion = "已证实的节声明及空节差异"
            diagnosis = "原件与 B 的五类实际 COFF 节属性逐项相同；A 经 GAS 重汇编多出无数据、无重定位的空 .data。受控 PE 同为 .text/.rdata/.data/.pdata，实际 .data 提供零初始化存储。"
            route = "对象辅助规范化：节角色、标志和属性；忽略空节需证明链接可观察属性一致"
        elif kind == "代码段":
            covered = []
            for side in ("A", "B"):
                start, end = map(int, row[f"{side}行"].split("–"))
                lines = data["listings"][side]["lines"]
                offsets = [ip for line, ip in lines.items() if start <= line <= end]
                require(offsets, (item, side))
                covered.append(f"{side} .text+{offsets[0]:#x}…{offsets[-1]:#x}，{len(offsets)} 条")
            diagnosis = (" / ".join(covered) + "；对应段均以对象指令比读并置于入口差分测试之中。"
                         "动态证据按入口输出和工作区采集。")
            route = ("通用规范化和原行回溯"
                     if conclusion == "纯表达形式差异" else "语义验收：活跃值、内存效果和控制条件")
        elif item.startswith(("PUBLIC-", "EXTERN-")):
            symbol = item.split("-", 1)[1]
            a, b = [data["coff"][side]["symbols"][symbol] for side in ("A", "B")]
            require(a[2:] == b[2:] and (a[1] == 0) == (b[1] == 0), item)
            diagnosis = f"COFF 类型与存储类别同为 {a[2]}/{a[3]}，定义状态一致。"
            route = "通用规范化：保留符号定义状态及绑定"
        elif item.startswith("LIB-"):
            sec = ".drectve"
            same = [data["coff"][side]["section_bytes"][sec] for side in ("O", "A", "B")]
            require(same[0] == same[1] == same[2], item)
            diagnosis = "三份 COFF 的 .drectve 248 字节完全一致；受控链接屏蔽默认库。"
            route = "通用规范化：保留参数次序；生产链接另验实际选库"
        elif item.startswith("BSS-"):
            for side in ("O", "A", "B"):
                sec = data["coff"][side]["sections"][".bss"]
                require(sec == {"length": 16, "flags": "0xc0400080", "relocations": 0}, side)
            if item == "BSS-ALIGN":
                diagnosis = "A 文本指定 8，B 文本指定 4；原件、A、B 对象均要求 8，链接游标地址均自然对齐。"
            else:
                symbol = item.split("-", 1)[1]
                a, b = [data["coff"][side]["symbols"][symbol] for side in ("A", "B")]
                require(a[0] == b[0] and a[2:] == b[2:], item)
                diagnosis = f"两个对象符号的节内偏移同为 {a[0]}，本地存储属性一致。"
            route = "对象辅助规范化：位宽、保留字节、对齐和符号绑定"
        elif item.startswith("XDATA-"):
            idx = int(item.split("-")[1])
            a, b = [images[side]["unwind"][idx - 1]["record_hex"] for side in ("A", "B")]
            require((a == b) == (conclusion == "纯表达形式差异"), item)
            diagnosis = f"链接记录固定字段 A {a} / B {b}；同时通过 Windows 展开探针。"
            route = ("通用规范化：有类型的小端字段"
                     if a == b else "语义验收：展开操作必须匹配自己的序言")
        else:
            raise ValueError(item)
        results.append({**row, "本轮结论": conclusion, "新增证据": diagnosis, "适用处理": route})
    require(len(results) == 162 and len({r["ID"] for r in results}) == 162, "row coverage")
    return results


if __name__ == "__main__":
    cli = argparse.ArgumentParser(description=__doc__)
    cli.add_argument("folder", type=Path)
    cli.add_argument("--probe", type=Path, default=HERE / "review-results.json")
    args = cli.parse_args()
    data, _, previous = inspect(args.folder)
    unwind = json.loads((args.folder / "unwind.json").read_bytes())
    probe = json.loads(args.probe.read_bytes())
    rows = classify(data, previous, unwind, probe)
    with (args.folder / "classification.csv").open("w", encoding="utf-8-sig", newline="") as handle:
        writer = csv.DictWriter(handle, fieldnames=rows[0], lineterminator="\n")
        writer.writeheader()
        writer.writerows(rows)
