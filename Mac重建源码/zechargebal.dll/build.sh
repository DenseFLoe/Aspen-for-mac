#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    echo 'usage: build.sh OUTPUT_DIRECTORY' >&2
    exit 2
fi
source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
output=$1/libzechargebal.dylib
mkdir -p "$1"

xcrun clang -arch arm64 -mmacosx-version-min=13.0 -std=c17 -O2 -ffp-contract=off \
    -Wall -Wextra -Werror -Wpedantic -dynamiclib \
    -install_name @rpath/libzechargebal.dylib -Wl,-adhoc_codesign \
    "$source_dir/balance.c" "$source_dir/zechargebal.c" -o "$output"
