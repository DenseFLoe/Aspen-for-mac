int __cdecl __crt_strtox::parse_floating_point_possible_infinity<char,__crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>,unsigned __int64>(
        char *a1,
        __crt_strtox::input_adapter_character_source<class __crt_stdio_input::stream_input_adapter<char>> *a2,
        int a3,
        int a4)
{
  int v4; // esi
  int v5; // eax
  char v6; // cl
  char v7; // al
  _DWORD v10[3]; // [esp+Ch] [ebp-10h] BYREF
  int v11; // [esp+18h] [ebp-4h]

  v4 = 0;
  v10[2] = &a3;
  v5 = 0;
  v10[0] = a2;
  v10[1] = a1;
  v11 = 0;
  while ( *a1 == byte_103C14E8[v5] || *a1 == byte_103C14EC[v5] )
  {
    v6 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(a2);
    v5 = v11 + 1;
    *a1 = v6;
    v11 = v5;
    if ( v5 == 3 )
    {
      __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::unget(a2, v6);
      a3 = *((_DWORD *)a2 + 4);
      a4 = *((_DWORD *)a2 + 5);
      *a1 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(a2);
      while ( *a1 == byte_103C14F0[v4] || *a1 == byte_103C14F8[v4] )
      {
        v7 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(a2);
        ++v4;
        *a1 = v7;
        if ( v4 == 5 )
        {
          __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::unget(a2, v7);
          return 3;
        }
      }
      return 4 * ((unsigned __int8)`<lambda_c7c3f778895f47e7f4eff38a8fef279a>::operator()`(v10) == 0) + 3;
    }
  }
  `<lambda_c7c3f778895f47e7f4eff38a8fef279a>::operator()`(v10);
  return 7;
}
