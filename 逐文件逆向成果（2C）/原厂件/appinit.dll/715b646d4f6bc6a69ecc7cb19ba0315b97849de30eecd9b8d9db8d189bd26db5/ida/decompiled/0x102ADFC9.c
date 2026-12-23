char __thiscall __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::process_string_specifier_tchar<wchar_t>(
        __crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *this,
        __crt_stdio_input::conversion_mode a2,
        wchar_t a3)
{
  wchar_t *v4; // ebx
  unsigned int *v5; // ecx
  unsigned int v7; // edi
  wchar_t *v8; // [esp+Ch] [ebp-1Ch] BYREF
  char v9[4]; // [esp+10h] [ebp-18h]
  __int64 v10; // [esp+14h] [ebp-14h]
  unsigned int v11; // [esp+1Ch] [ebp-Ch] BYREF
  __int64 v12; // [esp+20h] [ebp-8h]
  unsigned __int64 v13; // 0:kr00_8.8
  unsigned __int64 v14; // 0:kr08_8.8
  __int64 i; // 0:edx.4,4:ecx.4

  v4 = nullptr;
  if ( *((_BYTE *)this + 46) != 0 )
    goto LABEL_7;
  *((_DWORD *)this + 27) += 4;
  v5 = *((unsigned int **)this + 27);
  v4 = (wchar_t *)*(v5 - 1);
  if ( v4 == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 0;
  }
  if ( (*(_DWORD *)this & 1) == 0 )
  {
LABEL_7:
    v7 = 0xFFFFFFFF;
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
  v8 = v4;
  v11 = v7;
  if ( a2 != 0 && v7 != -1 )
    v11 = v7 - 1;
  for ( i = 0; ; i = v12 + 1 )
  {
    v12 = i;
    if ( v10 != 0 )
    {
      LODWORD(v13) = HIDWORD(i);
      HIDWORD(v13) = i;
      if ( v13 == v10 )
        break;
    }
    *(_DWORD *)v9 = __crt_stdio_input::string_input_adapter<char>::get((__crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *)((char *)this + 8));
    if ( !__crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::is_character_allowed_in_string(
            this,
            a2,
            *(int *)v9) )
    {
      __crt_stdio_input::string_input_adapter<char>::unget(
        (__crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *)((char *)this + 8),
        *(int *)v9);
LABEL_27:
      i = v12;
      break;
    }
    if ( *((_BYTE *)this + 46) == 0 )
    {
      if ( v11 == 0 )
      {
        if ( v7 == -1 )
          goto LABEL_12;
        goto LABEL_11;
      }
      if ( !__crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::write_character(
              this,
              v4,
              v7,
              &v8,
              &v11,
              v9[0]) )
        goto LABEL_27;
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
    *v8 = 0;
  return 1;
}
