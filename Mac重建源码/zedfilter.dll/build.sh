#!/bin/sh
set -eu

out=${1:?Usage: build.sh OUTPUT_DIRECTORY}
source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
mkdir -p "$out"

exec xcrun --sdk macosx clang -std=c17 -arch arm64 -mmacosx-version-min=11.0 \
    -Wall -Wextra -Werror -O2 -ffp-contract=off \
    -dynamiclib -Wl,-install_name,@rpath/libzedfilter.dylib \
    -Wl,-exported_symbol,_DFLT_EUDF01 -Wl,-exported_symbol,_DFLT_UDF01I \
    -Wl,-exported_symbol,_DFLT_ZUDF01 -Wl,-exported_symbol,_zedfilter_calculate_bed \
    "$source_dir/zedfilter.c" "$source_dir/bed.c" -o "$out/libzedfilter.dylib"
