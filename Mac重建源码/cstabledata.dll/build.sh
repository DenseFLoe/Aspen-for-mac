#!/bin/sh
set -eu

source_dir=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd -P)
output_dir=${1:?supply an output directory}
mkdir -p "$output_dir"

xcrun --sdk macosx clang++ -std=c++20 -arch arm64 -mmacosx-version-min=12.0 \
    -dynamiclib -O2 -fobjc-arc -fvisibility=hidden -fvisibility-inlines-hidden \
    -Wall -Wextra -Werror -framework Foundation \
    -Wl,-install_name,@rpath/libcstabledata.dylib -Wl,-current_version,1.0.0 \
    -Wl,-compatibility_version,1.0.0 \
    "$source_dir/cstabledata.mm" -o "$output_dir/libcstabledata.dylib"
