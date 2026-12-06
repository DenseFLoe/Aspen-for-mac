#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    printf '%s\n' 'Usage: build.sh OUTPUT_DIRECTORY' >&2
    exit 2
fi

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
out=$1
mkdir -p "$out"
xcrun --sdk macosx clang -std=c17 -arch arm64 -mmacosx-version-min=11.0 \
    -O2 -fno-fast-math -ffp-contract=off -Wall -Wextra -Werror -dynamiclib \
    -install_name @rpath/libzedisrupt.dylib -Wl,-adhoc_codesign \
    "$source_dir/zedisrupt.c" -o "$out/libzedisrupt.dylib"
