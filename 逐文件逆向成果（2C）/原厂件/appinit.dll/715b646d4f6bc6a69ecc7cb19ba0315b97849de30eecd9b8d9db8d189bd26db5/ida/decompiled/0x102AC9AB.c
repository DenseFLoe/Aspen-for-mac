int __cdecl __crt_strtox::parse_floating_point_possible_nan<wchar_t,__crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>,unsigned __int64>(
        wchar_t *a1,
        __crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<wchar_t>> *a2,
        int a3,
        int a4)
{
  int v4; // ebx
  wchar_t v5; // ax
  wchar_t v6; // ax
  char v8; // al
  wchar_t v9; // cx
  wchar_t v10; // ax
  wchar_t v11; // ax
  _DWORD v13[3]; // [esp+Ch] [ebp-Ch] BYREF

  v4 = 0;
  v13[0] = a2;
  v13[1] = a1;
  v13[2] = &a3;
  do
  {
    if ( *a1 != word_103C14B8[v4] && *a1 != word_103C14C0[v4] )
    {
      `<lambda_fd76cae15b6f790020ebaa7b78a868c2>::operator()`(v13);
      return 7;
    }
    v5 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
    ++v4;
    *a1 = v5;
  }
  while ( v4 != 3 );
  __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::unget(a2, v5);
  a3 = *((_DWORD *)a2 + 4);
  a4 = *((_DWORD *)a2 + 5);
  v6 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
  *a1 = v6;
  if ( v6 != 40 )
    return (unsigned __int8)`<lambda_fd76cae15b6f790020ebaa7b78a868c2>::operator()`(v13) != 0 ? 4 : 7;
  *a1 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
  if ( (unsigned __int8)sub_102ACC04((int)a1, a2) != 0 )
  {
    __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::unget(a2, *a1);
    return 5;
  }
  else
  {
    v8 = sub_102ACB50((int)a1, a2);
    v9 = *a1;
    if ( v8 != 0 )
    {
      __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::unget(a2, *a1);
      return 6;
    }
    else
    {
      v10 = *a1;
      if ( v9 != 41 )
      {
        while ( 1 )
        {
          v10 = v9;
          if ( v9 == 0 )
            break;
          if ( (unsigned int)v9 - 48 > 9 && (unsigned int)v9 - 97 > 0x19 && (unsigned int)v9 - 65 > 0x19 && v9 != 95 )
            return (unsigned __int8)`<lambda_fd76cae15b6f790020ebaa7b78a868c2>::operator()`(v13) != 0 ? 4 : 7;
          v11 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
          *a1 = v11;
          v9 = v11;
          if ( v11 == 41 )
            return 4;
        }
      }
      if ( v10 != 41 )
        return (unsigned __int8)`<lambda_fd76cae15b6f790020ebaa7b78a868c2>::operator()`(v13) != 0 ? 4 : 7;
      return 4;
    }
  }
}
