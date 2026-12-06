#!/bin/sh
set -eu

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
mkdir -p -- "$1"
xcrun --sdk macosx clang -arch arm64 -mmacosx-version-min=11.0 \
    -std=c17 -O2 -Wall -Wextra -Wpedantic -Werror \
    "$source_dir/rtogen.c" -o "$1/rtogen"
