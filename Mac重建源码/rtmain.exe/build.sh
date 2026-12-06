#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    echo 'usage: build.sh output-directory' >&2
    exit 64
fi

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
mkdir -p -- "$1"
xcrun --sdk macosx clang++ -arch arm64 -mmacosx-version-min=11.0 \
    -std=c++17 -O2 -Wall -Wextra -Wpedantic -Werror \
    "$source_dir/rtmain.cpp" -o "$1/rtmain"
