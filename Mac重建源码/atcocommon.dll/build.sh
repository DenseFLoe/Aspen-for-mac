#!/bin/sh
set -eu
if [ "$#" -ne 1 ]; then
    printf '%s\n' 'Usage: build.sh OUTPUT_DIRECTORY' >&2
    exit 2
fi
source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
out=$1
mkdir -p "$out"
xcrun --sdk macosx clang++ -arch arm64 -mmacosx-version-min=13.0 -std=c++20 \
    -O2 -Wall -Wextra -Werror -fvisibility=hidden -dynamiclib \
    -Wl,-install_name,@rpath/libatcocommon.dylib -Wl,-compatibility_version,1.0 \
    -Wl,-current_version,1.0 -Wl,-adhoc_codesign -framework CoreFoundation \
    "$source_dir/atcocommon.cpp" -o "$out/libatcocommon.dylib"
