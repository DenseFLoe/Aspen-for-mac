#!/bin/sh
set -eu
[ "$#" -eq 1 ] || { echo "usage: build.sh OUTPUT_DIRECTORY" >&2; exit 2; }
source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
mkdir -p "$1"
xcrun clang -arch arm64 -mmacosx-version-min=12.0 -std=c17 -D_DARWIN_C_SOURCE \
    -Wall -Wextra -Werror -fvisibility=hidden -O2 -dynamiclib \
    -Wl,-install_name,@rpath/libppoli2.dylib \
    "$source_dir/ppoli2.c" -o "$1/libppoli2.dylib"
