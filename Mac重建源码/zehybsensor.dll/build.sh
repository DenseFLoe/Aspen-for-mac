#!/bin/sh
set -eu

src=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
output=${1:?usage: build.sh output-directory}
mkdir -p "$output"
/usr/bin/xcrun --sdk macosx clang -std=c17 -O2 -Wall -Wextra -Werror -ffp-contract=off \
  -arch arm64 -mmacosx-version-min=11.0 -dynamiclib -Wl,-fatal_warnings \
  -Wl,-install_name,@rpath/libzehybsensor.dylib \
  -o "$output/libzehybsensor.dylib" "$src/zehybsensor.c"
/usr/bin/codesign --force --sign - "$output/libzehybsensor.dylib"
