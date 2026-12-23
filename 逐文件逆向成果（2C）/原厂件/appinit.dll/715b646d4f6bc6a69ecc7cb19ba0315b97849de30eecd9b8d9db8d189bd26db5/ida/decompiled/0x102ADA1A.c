char __thiscall __crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>>::process_string_specifier_tchar<char>(
        __crt_stdio_input::input_processor<char, class __crt_stdio_input::stream_input_adapter<char>> *this,
        __crt_stdio_input::conversion_mode a2,
        char a3)
{
  _BYTE *v4; // ebx
  int *v5; // ecx
  int v7; // edi
  int v8; // eax
  int v9; // [esp+Ch] [ebp-1Ch]
  _BYTE *v10; // [esp+10h] [ebp-18h]
  __int64 v11; // [esp+14h] [ebp-14h]
  unsigned __int64 v12; // [esp+1Ch] [ebp-Ch]
  int v13; // [esp+24h] [ebp-4h]
  unsigned __int64 v14; // 0:kr00_8.8
  unsigned __int64 v15; // 0:kr08_8.8
  unsigned __int64 i; // 0:edx.4,4:ecx.4

  v4 = nullptr;
  if ( *((_BYTE *)this + 38) != 0 )
    goto LABEL_7;
  *((_DWORD *)this + 25) += 4;
  v5 = *((int **)this + 25);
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
    *((_DWORD *)this + 25) = v5 + 1;
    v7 = *v5;
  }
  if ( v7 == 0 )
  {
    if ( (*(_DWORD *)this & 4) != 0 )
    {
      if ( _getc_nolock(*((FILE **)this + 2)) != -1 )
        ++*((_DWORD *)this + 3);
LABEL_12:
      *v4 = 0;
    }
LABEL_13:
    *_errno() = 12;
    return 0;
  }
  HIDWORD(v11) = *((_DWORD *)this + 10);
  LODWORD(v11) = *((_DWORD *)this + 11);
  v10 = v4;
  v13 = v7;
  if ( a2 != 0 && v7 != -1 )
    v13 = v7 - 1;
  for ( i = 0; ; i = v12 + 1 )
  {
    v12 = i;
    if ( v11 != 0 )
    {
      LODWORD(v14) = HIDWORD(i);
      HIDWORD(v14) = i;
      if ( v14 == v11 )
        break;
    }
    v8 = _getc_nolock(*((FILE **)this + 2));
    v9 = v8;
    if ( v8 != -1 )
      ++*((_DWORD *)this + 3);
    if ( !__crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>>::is_character_allowed_in_string(
            this,
            a2,
            v8) )
    {
      __crt_stdio_input::stream_input_adapter<char>::unget(
        (__crt_stdio_input::input_processor<char, class __crt_stdio_input::stream_input_adapter<char>> *)((char *)this + 8),
        v9);
      i = v12;
      break;
    }
    if ( *((_BYTE *)this + 38) == 0 )
    {
      if ( v13 == 0 )
      {
        if ( v7 == -1 )
          goto LABEL_13;
        goto LABEL_12;
      }
      *v10++ = v9;
      --v13;
    }
  }
  if ( i == 0 )
    return 0;
  if ( a2 == 0 )
  {
    LODWORD(v15) = HIDWORD(i);
    HIDWORD(v15) = i;
    if ( v15 != v11 && (*(_DWORD *)this & 4) == 0 )
      return 0;
  }
  if ( *((_BYTE *)this + 38) == 0 && a2 != 0 )
    *v10 = 0;
  return 1;
}
