#!/bin/sh
set -eu
if [ "$#" -ne 1 ]; then
    printf '%s\n' 'Usage: build.sh OUTPUT_DIRECTORY' >&2
    exit 2
fi
source_dir=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
mkdir -p "$1"
output_dir=$(CDPATH='' cd -- "$1" && pwd)
xcrun --sdk macosx clang -arch arm64 -mmacosx-version-min=11.0 -std=c17 -O2 \
    -Wall -Wextra -Werror -fvisibility=hidden -dynamiclib \
    -install_name @rpath/libzeselectr.dylib \
    "$source_dir/zeselectr.c" "$source_dir/usm04i.c" -o "$output_dir/libzeselectr.dylib"
codesign --force --sign - --timestamp=none "$output_dir/libzeselectr.dylib"
