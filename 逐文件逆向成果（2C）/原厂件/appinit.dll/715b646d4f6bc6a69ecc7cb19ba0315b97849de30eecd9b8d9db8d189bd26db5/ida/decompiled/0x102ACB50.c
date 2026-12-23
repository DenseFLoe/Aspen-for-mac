char __cdecl sub_102ACB50(
        _WORD *a1,
        __crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<wchar_t>> *a2)
{
  char v2; // bl
  int v3; // esi

  v2 = 0;
  v3 = 0;
  while ( *a1 == word_103C1520[v3] || *a1 == word_103C1528[v3] )
  {
    ++v3;
    *a1 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
    if ( v3 == 4 )
      return 1;
  }
  return v2;
}
