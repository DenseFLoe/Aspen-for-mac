#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    printf 'Usage: %s OUTPUT_DIR\n' "$0" >&2
    exit 2
fi

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
mkdir -p -- "$1"
output_dir=$(CDPATH= cd -- "$1" && pwd)
work_dir=$(mktemp -d "$output_dir/.aosbridge-build.XXXXXXXX")
trap 'rm -rf -- "$work_dir"' EXIT
trap 'exit 1' HUP INT TERM

cd "$source_dir"
xcrun --sdk macosx clang -arch arm64 -mmacosx-version-min=11.0 -std=c11 -O2 \
    -Wall -Wextra -Wconversion -Werror -fvisibility=hidden -fstack-protector-strong \
    -dynamiclib -Wl,-install_name,@rpath/libaosbridge.dylib \
    aosbridge.c dispatch.S -o "$work_dir/libaosbridge.dylib"
mv -f -- "$work_dir/libaosbridge.dylib" "$output_dir/libaosbridge.dylib"
