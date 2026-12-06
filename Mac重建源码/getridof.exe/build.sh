#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    echo "Usage: $0 <output-directory>" >&2
    exit 2
fi

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
mkdir -p "$1"
xcrun --sdk macosx clang -arch arm64 -mmacosx-version-min=11.0 \
    -std=c17 -O2 -Wall -Wextra -Werror -pedantic \
    "$source_dir/getridof.c" -o "$1/getridof"
