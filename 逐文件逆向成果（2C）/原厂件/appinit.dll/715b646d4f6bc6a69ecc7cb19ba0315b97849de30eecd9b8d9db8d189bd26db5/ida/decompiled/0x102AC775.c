int __cdecl __crt_strtox::parse_floating_point_possible_nan<char,__crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>,unsigned __int64>(
        char *a1,
        __crt_strtox::input_adapter_character_source<class __crt_stdio_input::stream_input_adapter<char>> *a2,
        int a3,
        int a4)
{
  int v4; // ebx
  char v5; // al
  char v6; // al
  char v8; // al
  char v9; // dl
  char v10; // cl
  _DWORD v12[3]; // [esp+Ch] [ebp-Ch] BYREF

  v4 = 0;
  v12[0] = a2;
  v12[1] = a1;
  v12[2] = &a3;
  do
  {
    if ( *a1 != byte_103C1500[v4] && *a1 != byte_103C1504[v4] )
    {
      `<lambda_c7c3f778895f47e7f4eff38a8fef279a>::operator()`(v12);
      return 7;
    }
    v5 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(a2);
    ++v4;
    *a1 = v5;
  }
  while ( v4 != 3 );
  __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::unget(a2, v5);
  a3 = *((_DWORD *)a2 + 4);
  a4 = *((_DWORD *)a2 + 5);
  v6 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(a2);
  *a1 = v6;
  if ( v6 != 40 )
    return (unsigned __int8)`<lambda_c7c3f778895f47e7f4eff38a8fef279a>::operator()`(v12) != 0 ? 4 : 7;
  *a1 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(a2);
  if ( (unsigned __int8)sub_102ACB90((int)a1, a2) != 0 )
  {
    __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::unget(a2, *a1);
    return 5;
  }
  else
  {
    v8 = sub_102ACADC((int)a1, a2);
    v9 = *a1;
    if ( v8 != 0 )
    {
      __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::unget(a2, v9);
      return 6;
    }
    else
    {
      if ( v9 != 41 )
      {
        v10 = *a1;
        while ( v10 != 0
             && ((unsigned __int8)(v10 - 48) <= 9u
              || (unsigned __int8)(v10 - 97) <= 0x19u
              || (unsigned __int8)(v10 - 65) <= 0x19u
              || v10 == 95) )
        {
          v10 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(a2);
          *a1 = v10;
          if ( v10 == 41 )
            return 4;
        }
        return (unsigned __int8)`<lambda_c7c3f778895f47e7f4eff38a8fef279a>::operator()`(v12) != 0 ? 4 : 7;
      }
      return 4;
    }
  }
}
