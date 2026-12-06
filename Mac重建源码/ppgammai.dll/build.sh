#!/bin/sh
set -eu
if [ "$#" -ne 1 ]; then
    printf '%s\n' 'usage: build.sh OUTPUT_DIRECTORY' >&2
    exit 2
fi
source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
mkdir -p "$1"
output_dir=$(CDPATH= cd -- "$1" && pwd)
generated=$(mktemp -d "$output_dir/.ppgammai-build.XXXXXX")
trap 'rm -rf "$generated"' EXIT
TMPDIR=$generated
export TMPDIR
python3 -B "$source_dir/lift.py" "$source_dir" "$generated/lifted.inc"
xcrun clang -std=c11 -arch arm64 -O1 -ffp-contract=off -fvisibility=hidden \
    -Wall -Wextra -Werror -dynamiclib -I "$generated" \
    -Wl,-install_name,@rpath/libppgammai.dylib \
    "$source_dir/runtime.c" -o "$output_dir/libppgammai.dylib"
