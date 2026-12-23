int __cdecl __crt_strtox::parse_floating_point_possible_infinity<wchar_t,__crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>,unsigned __int64>(
        wchar_t *a1,
        __crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<wchar_t>> *a2,
        int a3,
        int a4)
{
  int v4; // esi
  int v5; // eax
  wchar_t v6; // cx
  wchar_t v7; // ax
  _DWORD v10[3]; // [esp+Ch] [ebp-10h] BYREF
  int v11; // [esp+18h] [ebp-4h]

  v4 = 0;
  v10[2] = &a3;
  v5 = 0;
  v10[0] = a2;
  v10[1] = a1;
  v11 = 0;
  while ( *a1 == *(__int16 *)((char *)&word_103C1490 + v5) || *a1 == *(__int16 *)((char *)&word_103C1498 + v5) )
  {
    v6 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
    v5 = v11 + 2;
    *a1 = v6;
    v11 = v5;
    if ( v5 == 6 )
    {
      __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::unget(a2, v6);
      a3 = *((_DWORD *)a2 + 4);
      a4 = *((_DWORD *)a2 + 5);
      *a1 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
      while ( *a1 == word_103C14A0[v4] || *a1 == word_103C14AC[v4] )
      {
        v7 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
        ++v4;
        *a1 = v7;
        if ( v4 == 5 )
        {
          __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::unget(a2, v7);
          return 3;
        }
      }
      return 4 * ((unsigned __int8)`<lambda_fd76cae15b6f790020ebaa7b78a868c2>::operator()`(v10) == 0) + 3;
    }
  }
  `<lambda_fd76cae15b6f790020ebaa7b78a868c2>::operator()`(v10);
  return 7;
}
