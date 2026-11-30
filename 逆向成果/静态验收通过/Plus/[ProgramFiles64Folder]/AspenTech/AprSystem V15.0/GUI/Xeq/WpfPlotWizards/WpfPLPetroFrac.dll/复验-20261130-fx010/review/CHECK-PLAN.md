# Independent check plan — 20261130-fx010-a01

Bound baseline: main 52f954d8fbc1af1b02d6262123915f3b37201b92. Static criteria blob c96bbb63b42f9233b9915e473086b3e36d1fc49f. Positive case: installed Plus WpfPLPetroFrac.dll 41.0.0.614 and frozen archive ac55c527bff464e7a6bed9afdac1f0295128ecb11c88558932c53a35b9ea182d.

1. Confirm original identity and version, archive identity, safe unique members and SHA-256 for each member. Verify supplied IL, resources, tools, layout assets, provenance and executable read/write paths before invocation. Expect editable instruction source and no precompiled DLL consumed.
2. Extract exactly once into a new directory and rebuild with the pinned Framework64 ilasm into an empty destination. Expect reproducible normalized hash and byte-for-byte replayed image. Save raw/normalized/replayed fingerprints and observed differences.
3. Independently parse original and generated PE/CLI. Compare all MethodDef and located instruction and EH bodies, identify external references and resource payloads, verify replay source-byte coverage and patch locations. Expected final complete equality. Record original-header replay separately. Verify raw differences or explicitly delimit evidence.
4. Select one benign non-binding numeric or constant opcode from a rebuilt method. Vary that one byte in the independent check and confirm differing code survives the replay's method transfer or is rejected by the intact input/output pin. Compare independently with original and examine any overwritten operand. No modified assembly is executed.
5. For UI, examine URI/fields/event subscriptions and targets in IL, compare referenced URI names with installed en-US satellite BAML resource keys by read-only parsing. Expect every directly referenced key present. Limit conclusion to static keys and bindings actually evidenced.
6. Record reproducible evidence, scope and residuals. Withhold whole-file approval for an unclosed implementation or material resource gap.
