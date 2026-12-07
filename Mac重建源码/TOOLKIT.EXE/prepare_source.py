"""Stage the pinned SFX source and build its embedded ZIP for the Mac linker."""

import hashlib
import importlib.util
import json
from pathlib import Path
import shutil
import sys
import zipfile


BLUEPRINT = "87aa2708ce356e4ed02c67dbc314e1e08857f64d817a8f667cd8cdb870581ef8"
PAYLOAD = "db1f13b39b994ee9b227ab9bb264fd728ccfc7f81706e9a9d503d79b6908ef06"


def substitute(file, old, new):
    original = file.read_bytes()
    if original.count(old) != 1:
        raise ValueError(f"Cannot apply Mac adaptation to {file.name}")
    file.write_bytes(original.replace(old, new, 1))


def adapt_upstream(upstream):
    fileio = upstream / "fileio.c"
    substitute(fileio, b'#include "unzip.h"', b'#include "unzip.h"\n#include "embedded_zip.h"')
    substitute(
        fileio, b"    G.zipfd = fopen(G.zipfn, FOPR);",
        b"    size_t archive_size;\n"
        b"    G.zipfd = toolkit_open_archive(&archive_size);\n"
        b"    G.ziplen = (zoff_t)archive_size;",
    )
    process = upstream / "process.c"
    original = process.read_bytes()
    start = original.index(b"    if (SSTAT(G.zipfn, &G.statbuf) ||")
    end = original.index(b"    if (open_input_file(__G))", start)
    stat_check = original[start:end]
    substitute(process, stat_check, b"    /* The signed Mach-O section supplies the archive size. */\n")
    substitute(process,
               b"    if (open_input_file(__G))   /* this should never happen, given */\n"
               b"        return PK_NOZIP;        /*  the stat() test above, but... */",
               b"    if (open_input_file(__G))\n        return PK_NOZIP;")

    unzip = upstream / "unzip.c"
    substitute(unzip,
               b"     \"UnZipSFX %d.%d%d%s of %s, by Info-ZIP (http://www.info-zip.org).\\n\";",
               b"     \"Aspen Toolkit extractor for macOS (adapted from UnZipSFX %d.%d%d%s of %s).\\n\";")
    substitute(unzip, b"#if (defined(DOS_FLX_H68_NLM_OS2_W32) || !defined(SFX))",
               b"#if (defined(DOS_FLX_H68_NLM_OS2_W32) || defined(TOOLKIT_MAC) || !defined(SFX))")
    substitute(unzip, b"#ifdef DOS_FLX_H68_NLM_OS2_W32\n    /* convert",
               b"#if defined(DOS_FLX_H68_NLM_OS2_W32) || defined(TOOLKIT_MAC)\n    /* convert")
    substitute(unzip, b'#    define LOCAL "X"',
               b'#    define LOCAL "Xs$"')
    substitute(
        unzip, b"#endif /* DOS_H68_OS2_W32 */\n#if (!defined(RISCOS)",
        b"#endif /* DOS_H68_OS2_W32 */\n"
        b"#ifdef TOOLKIT_MAC\n"
        b"                /* The fixed member names have neither spaces nor volume labels. */\n"
        b"                case ('s'):\n"
        b"                case ('$'):\n"
        b"                    negative = 0;\n"
        b"                    break;\n"
        b"#endif\n#if (!defined(RISCOS)",
    )
    substitute(upstream / "extract.c", b"                      LoadFarString(ReportMsg)));",
               b'                      "%s", LoadFarString(ReportMsg)));')

    # Only archive input uses FILE*. Terminal input still uses real file descriptors.
    substitute(upstream / "ttyio.c", b'#include "crypt.h"',
               b'#include "crypt.h"\n#undef read\n#undef close')


def prepare(blueprint, target, source):
    if hashlib.sha256(blueprint.read_bytes()).hexdigest() != BLUEPRINT:
        raise ValueError("The pinned TOOLKIT.EXE blueprint has changed")
    with zipfile.ZipFile(blueprint) as archive:
        paths = [
            name for name in archive.namelist()
            if name.startswith(("resources/toolkit/", "upstream/"))
        ]
        archive.extractall(target, paths + ["cold_build.py", "zip-layout.json"])

    spec = importlib.util.spec_from_file_location("pinned_cold_build", target / "cold_build.py")
    cold_build = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(cold_build)
    layout = json.loads((target / "zip-layout.json").read_bytes())
    image = bytearray()
    cold_build.zip_members(image, target, layout, Path("/usr/bin/zip"))
    if hashlib.sha256(image).hexdigest() != PAYLOAD:
        raise ValueError("Rebuilt ZIP payload differs from the pinned Mac embedding")
    (target / "toolkit.zip").write_bytes(image)

    upstream = target / "upstream"
    shutil.copytree(source / "vendor" / "unix", upstream / "unix")
    adapt_upstream(upstream)


if __name__ == "__main__":
    prepare(*(Path(argument) for argument in sys.argv[1:]))
