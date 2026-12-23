// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
int __stdcall unknown_libname_133(char a1, char a2)
{
  int v2; // ecx

  if ( (unsigned __int8)(a1 - 32) > 0x5Au )
    LOBYTE(v2) = 0;
  else
    v2 = dword_103BFF3C[2 * ((a1 - 32) & 0x7F)];
  return __crt_stdio_output::standard_lookup_table_spectre[2 * ((a2 + 8 * (_BYTE)v2) & 0x7F)];
}
