#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    echo "usage: build.sh OUTPUT_DIRECTORY" >&2
    exit 2
fi

source_dir=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
mkdir -p "$1"
xcrun --sdk macosx clang++ -std=c++17 -arch arm64 -mmacosx-version-min=11.0 \
    -O2 -Wall -Wextra -Wpedantic -Werror -fvisibility=hidden -dynamiclib \
    -Wl,-install_name,@rpath/libatpipe.dylib \
    "$source_dir/atpipe.cpp" -o "$1/libatpipe.dylib"
