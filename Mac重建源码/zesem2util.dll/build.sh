#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    echo "usage: build.sh OUTPUT_DIRECTORY" >&2
    exit 2
fi
src=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
mkdir -p "$1"
out=$(CDPATH='' cd -- "$1" && pwd)
generated=$(mktemp -d "$out/.zesem2util-build.XXXXXX")
trap 'rm -rf "$generated"' EXIT
python3 -B "$src/translate.py" "$src" "$generated"
xcrun clang -arch arm64 -std=c17 -O2 -g0 -Wall -Wextra -Werror \
    -dynamiclib -install_name @rpath/libzesem2util.dylib -I "$generated" \
    "$src/zesem2util.c" -o "$generated/libzesem2util.dylib"
mv -f "$generated/libzesem2util.dylib" "$out/libzesem2util.dylib"
