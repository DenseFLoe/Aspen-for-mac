#!/bin/sh
set -eu
src=$(CDPATH='' cd -- "$(dirname "$0")" && pwd)
mkdir -p "$1"
xcrun clang -arch arm64 -std=c17 -O1 -fno-fast-math -ffp-contract=off \
    -Wall -Wextra -Werror -Wno-unused-function -dynamiclib \
    -Wl,-install_name,@rpath/libzeode.dylib \
    "$src/zeode.c" "$src/constants.s" "$src/formats.s" -o "$1/libzeode.dylib"
codesign -s - --force "$1/libzeode.dylib" 2>/dev/null
