char __cdecl __crt_stdio_output::is_wide_character_specifier<wchar_t>(
        __crt_stdio_output *this,
        unsigned __int64 a2,
        int a3)
{
  char v3; // al

  if ( a3 == 2 )
    return 0;
  if ( a3 == 3 || a3 == 12 || a3 == 13 )
    return 1;
  v3 = 1;
  if ( WORD2(a2) == 99 || WORD2(a2) == 115 )
    v3 = 0;
  return (((unsigned __int8)this & 4) != 0) ^ v3;
}
