"""Cold-build from the typed delivery; keep whole-PE comparison a separate operation."""
import hashlib
import json
import struct
import sys
from pathlib import Path

import iced_x86
import pefile

def sha(data):
    return hashlib.sha256(data).hexdigest()

def main(source, helper, output):
    assert sha(helper.read_bytes()) == "933c7a8fb4905d6505b5086abcf7eaccf3d962cc97e715632aae04daF1f757a0".lower()
    pe_helper = helper.with_name("native_source_pe_v1.py")
    assert sha(pe_helper.read_bytes()) == "044182f961618148866864da2cada5ef527cc4e34e0d5633ad8e780d9fd165e0"
    sys.path.insert(0,str(helper.parent))
    from native_source_x64_v1 import build, DATA
    from native_source_pe_v1 import layout_sections, parse_pe, verify_imports, verify_aux_directories
    assert Path(build.__code__.co_filename).resolve() == helper
    header = (source/"unsigned-pe-header.bin").read_bytes()
    asm = (source/"zeelectrolyzer.dll.x64.asm.jsonl").read_bytes()
    layout = json.loads((source/"zeelectrolyzer.dll.layout.json").read_text(encoding="utf-8"))
    pe = parse_pe(header)
    reference = pefile.PE(data=header,fast_load=True)
    pe["checksum_offset"] = reference.OPTIONAL_HEADER.get_field_absolute_offset("CheckSum")
    pe["raw_end"] = max(sec["raw_pointer"]+sec["raw_size"] for sec in pe["sections"])
    assert len(header) == pe["size_of_headers"] and pe["directories"][4] == (0,0)
    assert not any(header[pe["checksum_offset"]:pe["checksum_offset"]+4])
    sections = layout_sections(layout,pe)
    expected = set(DATA.values()) | {row["file"] for row in layout["resources"]}
    for name in expected:
        assert Path(name).name == name and not Path(name).is_absolute()
    members = {name:(source/name).read_bytes() for name in expected}
    image,metrics = build(iced_x86,header,pe,layout,sections,members,asm)
    assert len(image) == pe["raw_end"]
    output.write_bytes(image)
    print(json.dumps({"bytes":len(image),"sha256":sha(image),"metrics":metrics}))
    # These are advisory additional diagnoses. The whole-file audit separately checks the
    # original, all output bytes, independently decoded PE directories, and the dispatch data.
    for fn in (verify_imports,verify_aux_directories):
        try:
            fn(image,pe)
        except ValueError as exc:
            print(fn.__name__,str(exc))

if __name__ == "__main__":
    main(*(Path(argument).resolve() for argument in sys.argv[1:]))
