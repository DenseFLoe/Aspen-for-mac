#!/bin/sh
set -eu
[ "$#" -eq 1 ] || { echo "usage: build.sh output-directory" >&2; exit 2; }
source=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
mkdir -p -- "$1"
xcrun clang -arch arm64 -mmacosx-version-min=11.0 -std=c11 -O2 \
  -Wall -Wextra -Werror -ffp-contract=off -fvisibility=hidden -dynamiclib \
  -Wl,-install_name,@rpath/libpptransporti.dylib -Wl,-adhoc_codesign \
  -o "$1/libpptransporti.dylib" "$source/pptransporti.c"
