char __thiscall __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::process_string_specifier_tchar<char>(
        __crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *this,
        __crt_stdio_input::conversion_mode a2,
        char a3)
{
  _BYTE *v4; // ebx
  int *v5; // ecx
  int v7; // edi
  int v8; // [esp+Ch] [ebp-1Ch]
  _BYTE *v9; // [esp+10h] [ebp-18h]
  __int64 v10; // [esp+14h] [ebp-14h]
  unsigned __int64 v11; // [esp+1Ch] [ebp-Ch]
  int v12; // [esp+24h] [ebp-4h]
  unsigned __int64 v13; // 0:kr00_8.8
  unsigned __int64 v14; // 0:kr08_8.8
  unsigned __int64 i; // 0:edx.4,4:ecx.4

  v4 = nullptr;
  if ( *((_BYTE *)this + 46) != 0 )
    goto LABEL_7;
  *((_DWORD *)this + 27) += 4;
  v5 = *((int **)this + 27);
  v4 = (_BYTE *)*(v5 - 1);
  if ( v4 == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 0;
  }
  if ( (*(_DWORD *)this & 1) == 0 )
  {
LABEL_7:
    v7 = -1;
  }
  else
  {
    *((_DWORD *)this + 27) = v5 + 1;
    v7 = *v5;
  }
  if ( v7 == 0 )
  {
    if ( (*(_DWORD *)this & 4) != 0 )
    {
      __crt_stdio_input::string_input_adapter<char>::get((__crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *)((char *)this + 8));
LABEL_11:
      *v4 = 0;
    }
LABEL_12:
    *_errno() = 12;
    return 0;
  }
  HIDWORD(v10) = *((_DWORD *)this + 12);
  LODWORD(v10) = *((_DWORD *)this + 13);
  v9 = v4;
  v12 = v7;
  if ( a2 != 0 && v7 != -1 )
    v12 = v7 - 1;
  for ( i = 0; ; i = v11 + 1 )
  {
    v11 = i;
    if ( v10 != 0 )
    {
      LODWORD(v13) = HIDWORD(i);
      HIDWORD(v13) = i;
      if ( v13 == v10 )
        break;
    }
    v8 = __crt_stdio_input::string_input_adapter<char>::get((__crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *)((char *)this + 8));
    if ( !__crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::is_character_allowed_in_string(
            this,
            a2,
            v8) )
    {
      __crt_stdio_input::string_input_adapter<char>::unget(
        (__crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *)((char *)this + 8),
        v8);
      i = v11;
      break;
    }
    if ( *((_BYTE *)this + 46) == 0 )
    {
      if ( v12 == 0 )
      {
        if ( v7 == -1 )
          goto LABEL_12;
        goto LABEL_11;
      }
      *v9++ = v8;
      --v12;
    }
  }
  if ( i == 0 )
    return 0;
  if ( a2 == 0 )
  {
    LODWORD(v14) = HIDWORD(i);
    HIDWORD(v14) = i;
    if ( v14 != v10 && (*(_DWORD *)this & 4) == 0 )
      return 0;
  }
  if ( *((_BYTE *)this + 46) == 0 && a2 != 0 )
    *v9 = 0;
  return 1;
}
