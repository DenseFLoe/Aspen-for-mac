#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    echo 'usage: build.sh OUTPUT_DIRECTORY' >&2
    exit 2
fi

source_dir=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
mkdir -p -- "$1"
output="$1/libapstorage.dylib"
xcrun clang++ -std=c++17 -Wall -Wextra -Wpedantic -Werror -O2 -arch arm64 \
    -mmacosx-version-min=11.0 -fvisibility=hidden -dynamiclib \
    -Wl,-install_name,@rpath/libapstorage.dylib \
    -o "$output" "$source_dir/apstorage.cpp"
codesign --force --sign - --timestamp=none "$output"
