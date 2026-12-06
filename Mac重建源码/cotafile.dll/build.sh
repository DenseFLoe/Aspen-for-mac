#!/bin/sh
set -eu

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
output_dir=${1:?Usage: build.sh OUTPUT_DIRECTORY}
mkdir -p "$output_dir"

xcrun --sdk macosx clang++ -arch arm64 -std=c++20 -mmacosx-version-min=13.0 \
    -O2 -Wall -Wextra -Wpedantic -Werror -fvisibility=hidden -fvisibility-inlines-hidden \
    -dynamiclib -Wl,-install_name,@rpath/libcotafile.dylib -Wl,-current_version,1.0 \
    -Wl,-compatibility_version,1.0 -Wl,-adhoc_codesign \
    "$source_dir/cotafile.cpp" -o "$output_dir/libcotafile.dylib"
