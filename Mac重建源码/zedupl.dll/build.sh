#!/bin/sh
set -eu

out=${1:?Usage: build.sh OUTPUT_DIRECTORY}
source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
mkdir -p "$out"
xcrun --sdk macosx clang -std=c17 -arch arm64 -mmacosx-version-min=11.0 \
    -Wall -Wextra -Werror -O2 -fvisibility=hidden -dynamiclib \
    -Wl,-install_name,@rpath/libzedupl.dylib -Wl,-adhoc_codesign \
    "$source_dir/zedupl.c" -o "$out/libzedupl.dylib"
