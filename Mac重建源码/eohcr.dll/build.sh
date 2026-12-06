#!/bin/sh
set -eu

source_dir=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
output_dir=${1:?usage: build.sh OUTPUT_DIRECTORY}
mkdir -p "$output_dir"
output_dir=$(CDPATH='' cd -- "$output_dir" && pwd)
generated=$(mktemp -d "$output_dir/eohcr-generated.XXXXXXXX")
trap 'rm -rf "$generated"' EXIT

python3 -B "$source_dir/lift.py" "$source_dir" "$generated/lifted.inc"
TMPDIR="$generated" xcrun clang -arch arm64 -std=c11 -O2 -ffp-contract=off \
    -fvisibility=hidden -Wall -Wextra -Werror -dynamiclib -I "$generated" \
    -Wl,-install_name,@rpath/libeohcr.dylib \
    "$source_dir/runtime.c" -o "$output_dir/libeohcr.dylib"
