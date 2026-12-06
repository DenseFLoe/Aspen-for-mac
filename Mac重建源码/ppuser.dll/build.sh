#!/bin/sh
set -eu

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
output_dir=${1:?Usage: build.sh OUTPUT_DIRECTORY}
mkdir -p "$output_dir"
output_dir=$(CDPATH= cd -- "$output_dir" && pwd)

xcrun --sdk macosx clang -std=c23 -Wall -Wextra -Wpedantic -Werror -O2 \
    -arch arm64 -mmacosx-version-min=11.0 -dynamiclib \
    -Wl,-install_name,@rpath/libppuser.dylib \
    -Wl,-U,_DMS_RGLOB -Wl,-exported_symbol,'_PPUSER_*' \
    "$source_dir/ppuser.c" -o "$output_dir/libppuser.dylib"
printf '%s\n' "$output_dir/libppuser.dylib"
