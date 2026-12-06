#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    echo "usage: build.sh OUTPUT_DIRECTORY" >&2
    exit 2
fi

source_dir=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
mkdir -p -- "$1"
xcrun --no-cache --sdk macosx clang -arch arm64 -mmacosx-version-min=13.0 -std=c17 \
    -O2 -fvisibility=hidden -Wall -Wextra -Wpedantic -Werror -dynamiclib \
    -Wl,-install_name,@rpath/libapvcomps.dylib \
    "$source_dir/apvcomps.c" -o "$1/libapvcomps.dylib"
