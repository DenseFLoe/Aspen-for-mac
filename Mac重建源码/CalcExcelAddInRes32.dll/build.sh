#!/bin/sh
set -eu

src=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
out=${1:?Usage: build.sh OUTPUT_DIRECTORY}
mkdir -p "$out"
xcrun clang++ -arch arm64 -mmacosx-version-min=11.0 -std=c++17 -O2 \
    -Wall -Wextra -Werror -fvisibility=hidden -dynamiclib \
    -Wl,-install_name,@rpath/libCalcExcelAddInRes32.dylib \
    -Wl,-exported_symbol,_GetResourceStringByID \
    "$src/CalcExcelAddInRes32.cpp" -o "$out/libCalcExcelAddInRes32.dylib"
