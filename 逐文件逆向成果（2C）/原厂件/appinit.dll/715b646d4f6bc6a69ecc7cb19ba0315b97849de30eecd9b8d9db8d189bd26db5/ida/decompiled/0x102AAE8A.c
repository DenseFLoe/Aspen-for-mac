// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
SLD_STATUS __cdecl __crt_strtox::parse_floating_point<__crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>>,float>(
        _locale_t Locale,
        char a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        _BYTE *a7,
        int a8,
        struct __crt_strtox::floating_point_string *a9)
{
  const struct __crt_strtox::floating_point_string *v9; // esi
  SLD_STATUS result; // eax
  __crt_strtox *v11; // eax
  __crt_strtox::floating_point_parse_result v12[195]; // [esp+4h] [ebp-310h] BYREF

  v9 = a9;
  if ( a9 != nullptr && Locale != nullptr )
  {
    v11 = (__crt_strtox *)__crt_strtox::parse_floating_point_from_source<__crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>>>(
                            Locale,
                            (__crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<char>> *)&a2,
                            (int)v12);
    result = __crt_strtox::parse_floating_point_write_result<float>(v11, (__crt_strtox *)v12, v9);
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    result = 1;
  }
  if ( a7 != nullptr && a6 == 0 )
    *a7 = 0;
  return result;
}
