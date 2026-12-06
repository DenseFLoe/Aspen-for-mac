#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    printf '%s\n' 'usage: build.sh OUTPUT_DIRECTORY' >&2
    exit 2
fi

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
mkdir -p -- "$1"
output_dir=$(CDPATH= cd -- "$1" && pwd)
name=libPackingHydraulic.dylib

xcrun clang++ -std=c++20 -arch arm64 -mmacosx-version-min=12.0 \
    -O2 -Wall -Wextra -Werror -ffp-contract=off -fvisibility=hidden \
    -dynamiclib -Wl,-install_name,@rpath/"$name" \
    "$source_dir/packing_hydraulic.cpp" "$source_dir/packing_model.cpp" \
    -o "$output_dir/$name"
