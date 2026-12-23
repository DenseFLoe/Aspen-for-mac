int __cdecl common_vsscanf<wchar_t>(
        unsigned __int64 a1,
        wchar_t *Source,
        size_t MaxCount,
        wchar_t *a4,
        __crt_locale_pointers *const a5,
        char *const a6)
{
  size_t v7; // esi
  int v8; // esi
  _BYTE v9[76]; // [esp+4h] [ebp-7Ch] BYREF
  void *Block; // [esp+50h] [ebp-30h]
  int v11; // [esp+64h] [ebp-1Ch] BYREF
  __crt_locale_pointers v12; // [esp+68h] [ebp-18h] BYREF
  char v13; // [esp+70h] [ebp-10h]
  _DWORD v14[3]; // [esp+74h] [ebp-Ch] BYREF

  if ( Source != nullptr && a4 != nullptr )
  {
    v7 = wcsnlen(Source, MaxCount);
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v11, a5);
    v14[0] = Source;
    v14[1] = &Source[v7];
    v14[2] = Source;
    __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>(
      (__crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *)v9,
      (const struct __crt_stdio_input::string_input_adapter<wchar_t> *)v14,
      a1,
      a4,
      &v12,
      a6);
    v8 = __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process((__crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *)v9);
    _free_base(Block);
    Block = nullptr;
    if ( v13 != 0 )
      *(_DWORD *)(v11 + 848) &= ~2u;
    return v8;
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return -1;
  }
}
