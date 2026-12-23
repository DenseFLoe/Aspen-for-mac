bool __thiscall __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::process_floating_point_specifier_t<double>(
        __crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *this)
{
  SLD_STATUS v2; // eax
  __int64 v4[4]; // [esp-24h] [ebp-38h] BYREF
  struct __crt_strtox::floating_point_string *v5; // [esp-4h] [ebp-18h]
  double v6; // [esp+4h] [ebp-10h] BYREF
  bool v7; // [esp+13h] [ebp-1h] BYREF

  v5 = (struct __crt_strtox::floating_point_string *)&v6;
  v7 = false;
  v6 = 0.0;
  __crt_strtox::make_input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>>(
    (__crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<char>> *)v4,
    (__crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *)((char *)this + 8),
    *((_QWORD *)this + 6),
    &v7);
  v2 = __crt_strtox::parse_floating_point<__crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>>,double>(
         *((_locale_t *)this + 26),
         v4[0],
         SHIDWORD(v4[0]),
         v4[1],
         SHIDWORD(v4[1]),
         v4[2],
         (_BYTE *)v4[3],
         SHIDWORD(v4[3]),
         v5);
  if ( !v7 || v2 == 1 )
    return false;
  if ( *((_BYTE *)this + 46) != 0 )
    return true;
  return __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::write_floating_point<double>(
           this,
           &v6);
}
