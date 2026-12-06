#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    echo "usage: build.sh OUTPUT_DIRECTORY" >&2
    exit 64
fi

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
mkdir -p "$1"
xcrun clang -arch arm64 -std=c17 -O2 -Wall -Wextra -Werror \
    -mmacosx-version-min=11.0 \
    "$source_dir/dmsrmn.c" -o "$1/dmsrmn"
