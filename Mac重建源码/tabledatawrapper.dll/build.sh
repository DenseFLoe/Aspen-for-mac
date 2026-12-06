#!/bin/sh
set -eu

source_dir=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd -P)
output_dir=${1:?supply an output directory}
mkdir -p "$output_dir"
link_dir=$(mktemp -d "$output_dir/.link.XXXXXX")
trap 'rm -rf -- "$link_dir"' EXIT

# Darwin linker interface for the arm64 cstabledata dylib, revision 1.0.0.
# These are the symbols imported by the wrapper from cstabledata.hpp.
cat > "$link_dir/libcstabledata.tbd" <<'TAPI'
--- !tapi-tbd
tbd-version: 4
targets: [ arm64-macos ]
install-name: '@rpath/libcstabledata.dylib'
current-version: 1.0.0
compatibility-version: 1.0.0
exports:
  - targets: [ arm64-macos ]
    symbols:
      - __ZN11cstabledata9TableDataC1ERNS_11EnvironmentE
      - __ZN11cstabledata9TableDataD1Ev
      - __ZN11cstabledata9TableData14startIterationERKNSt3__18optionalINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEESB_
      - __ZN11cstabledata9TableData13calculateDataEv
      - __ZN11cstabledata9TableData12endIterationEv
      - __ZN11cstabledata9TableData6endRunERKNSt3__18optionalINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEE
      - __ZN11cstabledata9TableData10writeTableERKNSt3__18optionalINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEEiNS1_4spanISA_Lm18446744073709551615EEEiSD_NSC_IKNS1_7variantIJNS1_9monostateES8_ixdbNS1_10shared_ptrIKNS_12AdapterValueEEEEEELm18446744073709551615EEE
      - __ZN11cstabledata9TableData9readTableERKNSt3__18optionalINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEEiiNS1_4spanINS1_7variantIJNS1_9monostateES8_ixdbNS1_10shared_ptrIKNS_12AdapterValueEEEEEELm18446744073709551615EEE
...
TAPI

TMPDIR="$output_dir" xcrun --sdk macosx clang++ -std=c++20 -arch arm64 -mmacosx-version-min=12.0 \
    -dynamiclib -O2 -fobjc-arc -fvisibility=hidden -fvisibility-inlines-hidden \
    -Wall -Wextra -Werror -framework Foundation -Wl,-rpath,@loader_path \
    -Wl,-install_name,@rpath/libtabledatawrapper.dylib -Wl,-current_version,1.0.0 \
    -Wl,-compatibility_version,1.0.0 \
    "$source_dir/tabledatawrapper.mm" "$link_dir/libcstabledata.tbd" \
    -o "$output_dir/libtabledatawrapper.dylib"
