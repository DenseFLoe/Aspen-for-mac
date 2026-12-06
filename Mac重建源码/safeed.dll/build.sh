#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    echo 'usage: build.sh OUTPUT_DIRECTORY' >&2
    exit 64
fi

src=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
mkdir -p -- "$1"
out=$(CDPATH='' cd -- "$1" && pwd)

xcrun clang -arch arm64 -std=c11 -O2 -Wall -Wextra -Wconversion -Werror -pedantic \
    -mmacosx-version-min=11.0 -dynamiclib -Wl,-install_name,@rpath/libsafeed.dylib \
    -o "$out/libsafeed.dylib" "$src/safeed.c" "$src/feed.c"
