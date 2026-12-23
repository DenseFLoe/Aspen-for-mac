char __thiscall __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process_string_specifier_tchar<char>(
        __crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *this,
        __crt_stdio_input::conversion_mode a2,
        char a3)
{
  _BYTE *v4; // ebx
  int *v5; // ecx
  int v7; // edi
  unsigned __int16 v8; // ax
  int v9; // [esp+Ch] [ebp-1Ch] BYREF
  wchar_t WCh[2]; // [esp+10h] [ebp-18h]
  __int64 v11; // [esp+14h] [ebp-14h]
  int v12; // [esp+1Ch] [ebp-Ch] BYREF
  __int64 v13; // [esp+20h] [ebp-8h]
  unsigned __int64 v14; // 0:kr00_8.8
  unsigned __int64 v15; // 0:kr08_8.8
  __int64 i; // 0:edx.4,4:ecx.4

  v4 = nullptr;
  if ( *((_BYTE *)this + 48) != 0 )
    goto LABEL_7;
  *((_DWORD *)this + 21) += 4;
  v5 = *((int **)this + 21);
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
    *((_DWORD *)this + 21) = v5 + 1;
    v7 = *v5;
  }
  if ( v7 == 0 )
  {
    if ( (*(_DWORD *)this & 4) != 0 )
    {
      __crt_stdio_input::string_input_adapter<wchar_t>::get((__crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *)((char *)this + 8));
LABEL_11:
      *v4 = 0;
    }
LABEL_12:
    *_errno() = 12;
    return 0;
  }
  HIDWORD(v11) = *((_DWORD *)this + 14);
  LODWORD(v11) = *((_DWORD *)this + 15);
  v9 = (int)v4;
  v12 = v7;
  if ( a2 != 0 && v7 != -1 )
    v12 = v7 - 1;
  for ( i = 0; ; i = v13 + 1 )
  {
    v13 = i;
    if ( v11 != 0 )
    {
      LODWORD(v14) = HIDWORD(i);
      HIDWORD(v14) = i;
      if ( v14 == v11 )
        break;
    }
    v8 = __crt_stdio_input::string_input_adapter<wchar_t>::get((__crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *)((char *)this + 8));
    *(_DWORD *)WCh = v8;
    if ( !__crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::is_character_allowed_in_string(
            this,
            a2,
            v8) )
    {
      __crt_stdio_input::string_input_adapter<wchar_t>::unget(
        (__crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *)((char *)this + 8),
        WCh[0]);
LABEL_27:
      i = v13;
      break;
    }
    if ( *((_BYTE *)this + 48) == 0 )
    {
      if ( v12 == 0 )
      {
        if ( v7 == -1 )
          goto LABEL_12;
        goto LABEL_11;
      }
      if ( (unsigned __int8)__crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::write_character(
                              (int)v4,
                              v7,
                              (int)&v9,
                              (int)&v12,
                              WCh[0]) == 0 )
        goto LABEL_27;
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
  if ( *((_BYTE *)this + 48) == 0 && a2 != 0 )
    *(_BYTE *)v9 = 0;
  return 1;
}
