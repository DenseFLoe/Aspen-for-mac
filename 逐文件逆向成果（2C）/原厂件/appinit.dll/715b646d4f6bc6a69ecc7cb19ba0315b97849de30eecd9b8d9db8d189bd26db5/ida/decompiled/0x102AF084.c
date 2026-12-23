bool __thiscall __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process_integer_specifier(
        __crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *this,
        unsigned int a2,
        int a3)
{
  unsigned __int64 v4; // rax
  __int64 v6[4]; // [esp-28h] [ebp-34h] BYREF
  int v7; // [esp-8h] [ebp-14h]
  int v8; // [esp-4h] [ebp-10h]
  bool v9; // [esp+Bh] [ebp-1h] BYREF

  __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process_whitespace(this);
  v8 = a3;
  v9 = false;
  v7 = a2;
  __crt_strtox::make_input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>>(
    (__crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<char>> *)v6,
    (__crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *)((char *)this + 8),
    *((_QWORD *)this + 7),
    &v9);
  LODWORD(v4) = __crt_strtox::parse_integer<unsigned __int64,__crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>>(
                  *((__crt_locale_pointers **)this + 20),
                  v6[0],
                  SHIDWORD(v6[0]),
                  v6[1],
                  SHIDWORD(v6[1]),
                  v6[2],
                  (_BYTE *)v6[3],
                  SHIDWORD(v6[3]),
                  v7,
                  v8);
  if ( !v9 )
    return false;
  if ( *((_BYTE *)this + 48) != 0 )
    return true;
  return __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::write_integer(
           this,
           v4);
}
