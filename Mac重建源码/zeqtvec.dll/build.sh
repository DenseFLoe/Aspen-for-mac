#!/bin/sh
set -eu

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
out_dir=${1:?usage: build.sh OUTPUT_DIRECTORY}
mkdir -p "$out_dir"
xcrun clang -arch arm64 -mmacosx-version-min=11.0 -std=c17 -O2 \
  -Wall -Wextra -Werror -ffp-contract=off -dynamiclib \
  -Wl,-install_name,@rpath/libzeqtvec.dylib \
  -o "$out_dir/libzeqtvec.dylib" "$source_dir/zeqtvec.c"
