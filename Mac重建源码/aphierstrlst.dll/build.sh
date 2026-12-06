#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    printf '%s\n' 'Usage: build.sh OUTPUT_DIRECTORY' >&2
    exit 2
fi

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
output_dir=$1
mkdir -p "$output_dir"
artifact="$output_dir/libaphierstrlst.dylib"

xcrun clang++ -std=c++17 -Wall -Wextra -Wpedantic -Werror -O2 -arch arm64 \
    -mmacosx-version-min=11.0 -dynamiclib -fvisibility=hidden -fvisibility-inlines-hidden \
    -install_name @rpath/libaphierstrlst.dylib "$source_dir/aphierstrlst.cpp" -o "$artifact"
codesign --force --sign - "$artifact"
