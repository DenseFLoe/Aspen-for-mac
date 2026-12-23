bool __cdecl __crt_stdio_output::is_wide_character_specifier<char>(
        __crt_stdio_output *this,
        unsigned __int64 a2,
        int a3)
{
  return a3 != 2 && (a3 == 3 || a3 == 12 || a3 != 13 && BYTE4(a2) != 99 && BYTE4(a2) != 115);
}
