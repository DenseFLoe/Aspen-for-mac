#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    echo "usage: build.sh OUTPUT_DIRECTORY" >&2
    exit 2
fi

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
mkdir -p -- "$1"
xcrun --sdk macosx clang++ -std=c++20 -arch arm64 -mmacosx-version-min=13.0 \
    -O2 -Wall -Wextra -Wpedantic -Werror -fvisibility=hidden \
    -dynamiclib -Wl,-install_name,@rpath/libapfeedstrlst.dylib \
    "$source_dir/apfeedstrlst.cpp" -o "$1/libapfeedstrlst.dylib"
