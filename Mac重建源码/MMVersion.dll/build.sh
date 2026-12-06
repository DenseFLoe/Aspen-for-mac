#!/bin/sh
set -eu

out=${1:?Usage: build.sh OUTPUT_DIRECTORY}
source=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
mkdir -p "$out"

# Link the shared PE entry points as Mach-O aliases.
xcrun --sdk macosx clang -arch arm64 -mmacosx-version-min=11.0 \
    -std=c11 -Os -Wall -Wextra -Werror -dynamiclib \
    -Wl,-install_name,@rpath/libMMVersion.dylib \
    -Wl,-current_version,41.0 -Wl,-compatibility_version,41.0 \
    -Wl,-alias,_MVGetPointI,_MVGetAESSuitePoint \
    -Wl,-alias,_MVGetPoint,_MVGetCompatibilityCode \
    -Wl,-alias,_MVGetPoint,_MVGetDash \
    -Wl,-alias,_MVGetPoint,_MVGetPatchLevel \
    -Wl,-alias,_MVGetProductRegistryName,_MVGetProductName \
    -Wl,-alias,_MVGetVersionString,_MVGetRegistryKey \
    "$source/MMVersion.c" -o "$out/libMMVersion.dylib"
