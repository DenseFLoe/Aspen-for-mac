bool __thiscall __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process_floating_point_specifier_t<float>(
        __crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *this)
{
  SLD_STATUS v2; // eax
  __int64 v4[4]; // [esp-24h] [ebp-34h] BYREF
  struct __crt_strtox::floating_point_string *v5; // [esp-4h] [ebp-14h]
  float v6; // [esp+8h] [ebp-8h] BYREF
  bool v7; // [esp+Fh] [ebp-1h] BYREF

  v5 = (struct __crt_strtox::floating_point_string *)&v6;
  v7 = false;
  v6 = 0.0;
  __crt_strtox::make_input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>>(
    (__crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<char>> *)v4,
    (__crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *)((char *)this + 8),
    *((_QWORD *)this + 7),
    &v7);
  v2 = __crt_strtox::parse_floating_point<__crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>,float>(
         *((float **)this + 20),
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
  if ( *((_BYTE *)this + 48) != 0 )
    return true;
  return __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::write_floating_point<float>(
           this,
           &v6);
}
