// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
int __stdcall unknown_libname_136(__int16 a1, char a2)
{
  int v2; // eax

  if ( (unsigned __int16)(a1 - 32) > 0x5Au )
    LOBYTE(v2) = 0;
  else
    v2 = dword_103C033C[2 * (((_BYTE)a1 - 32) & 0x7F)];
  return __crt_stdio_output::format_validation_lookup_table_spectre[2 * ((a2 + 9 * (_BYTE)v2) & 0x7F)];
}
