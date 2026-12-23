int __cdecl common_vsscanf<char>(
        unsigned __int64 a1,
        char *String,
        size_t MaxCount,
        char *a4,
        __crt_locale_pointers *const a5,
        char *const a6)
{
  int result; // eax
  size_t v7; // esi
  int v8; // [esp+4h] [ebp-98h] BYREF
  __crt_locale_pointers v9; // [esp+8h] [ebp-94h] BYREF
  char v10; // [esp+10h] [ebp-8Ch]
  _DWORD v11[3]; // [esp+14h] [ebp-88h] BYREF
  _BYTE v12[120]; // [esp+20h] [ebp-7Ch] BYREF

  if ( String != nullptr && a4 != nullptr )
  {
    v7 = strnlen(String, MaxCount);
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v8, a5);
    v11[0] = String;
    v11[1] = &String[v7];
    v11[2] = String;
    __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::input_processor<char,__crt_stdio_input::string_input_adapter<char>>(
      (__crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *)v12,
      (const struct __crt_stdio_input::string_input_adapter<char> *)v11,
      a1,
      a4,
      &v9,
      a6);
    result = __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::process((__crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *)v12);
    if ( v10 != 0 )
      *(_DWORD *)(v8 + 848) &= ~2u;
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return -1;
  }
  return result;
}
