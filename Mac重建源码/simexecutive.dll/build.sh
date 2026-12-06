#!/bin/sh
set -eu
test "$#" -eq 1 || { echo 'usage: build.sh OUTPUT_DIRECTORY' >&2; exit 64; }
src=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
mkdir -p "$1"
xcrun clang -arch arm64 -mmacosx-version-min=11.0 -std=c11 -O2 -Wall -Wextra -Werror -fvisibility=hidden \
    -dynamiclib -liconv -Wl,-install_name,@rpath/libsimexecutive.dylib \
    "$src/simexecutive.c" "$src/automation.c" "$src/assay.c" -o "$1/libsimexecutive.dylib"
