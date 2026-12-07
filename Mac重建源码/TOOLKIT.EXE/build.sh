#!/bin/sh
set -eu

source_dir=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
out_dir=$(CDPATH='' cd -- "$1" && pwd)
build_dir=$(mktemp -d "$out_dir/toolkit-build.XXXXXXXX")
trap 'rm -rf -- "$build_dir"' EXIT

blueprint="$source_dir/../../GitHub素材/TOOLKIT.EXE.source.zip"
python3 -B "$source_dir/prepare_source.py" "$blueprint" "$build_dir" "$source_dir"

cd -- "$build_dir"
clang=$(xcrun --find clang)
sdk=$(xcrun --sdk macosx --show-sdk-path)
"$clang" -isysroot "$sdk" -arch arm64 -mmacosx-version-min=11.0 \
    -c "$source_dir/payload.s" -o payload.o
"$clang" -isysroot "$sdk" -arch arm64 -mmacosx-version-min=11.0 -std=gnu89 -O2 \
    -Wno-deprecated-non-prototype -DUNIX -DBSD4_4 -DSFX \
    -DUSE_STRM_INPUT -DTOOLKIT_MAC -Iupstream -I"$source_dir" \
    upstream/unzip.c upstream/crc32.c upstream/crypt.c upstream/extract.c \
    upstream/fileio.c upstream/globals.c upstream/inflate.c upstream/match.c \
    upstream/process.c upstream/ttyio.c upstream/unix/unix.c \
    "$source_dir/embedded_zip.c" payload.o -o "$out_dir/toolkit"
