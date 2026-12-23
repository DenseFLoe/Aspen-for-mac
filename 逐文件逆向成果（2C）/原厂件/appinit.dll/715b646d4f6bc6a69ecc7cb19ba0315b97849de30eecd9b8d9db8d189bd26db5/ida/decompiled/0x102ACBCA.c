char __cdecl sub_102ACBCA(
        _BYTE *a1,
        __crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<char>> *a2)
{
  char v2; // bl
  int v3; // esi

  v2 = 0;
  v3 = 0;
  while ( *a1 == byte_103C1530[v3] || *a1 == byte_103C1538[v3] )
  {
    ++v3;
    *a1 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>>::get(a2);
    if ( v3 == 5 )
      return 1;
  }
  return v2;
}
