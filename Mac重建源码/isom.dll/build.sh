#!/bin/sh
set -eu

out=${1:?Usage: build.sh OUTPUT_DIRECTORY}
src=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
mkdir -p "$out"
exec xcrun --sdk macosx clang -std=c17 -arch arm64 -mmacosx-version-min=11.0 \
    -O2 -Wall -Wextra -Werror -ffp-contract=off -dynamiclib \
    -Wl,-install_name,@rpath/libisom.dylib \
    "$src/isom.c" -o "$out/libisom.dylib"
