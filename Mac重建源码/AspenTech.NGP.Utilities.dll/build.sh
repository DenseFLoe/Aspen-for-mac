#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    printf 'Usage: %s OUTPUT_DIRECTORY\n' "$0" >&2
    exit 2
fi

source_dir=$(cd "$(dirname "$0")" && pwd)
mkdir -p "$1"
output_dir=$(cd "$1" && pwd)
library=libAspenTech.NGP.Utilities.dylib

TMPDIR="$output_dir" xcrun --sdk macosx clang -arch arm64 -mmacosx-version-min=11.0 \
    -std=c11 -O2 -Wall -Wextra -Wpedantic -Werror -fvisibility=hidden -dynamiclib \
    -Wl,-install_name,@rpath/"$library" \
    "$source_dir/units_table.c" "$source_dir/hollerith.c" -o "$output_dir/$library"
