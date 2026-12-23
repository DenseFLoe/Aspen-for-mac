SLD_STATUS __cdecl __crt_strtox::parse_floating_point<__crt_strtox::c_string_character_source<char>,_LDBL12>(
        __crt_locale_pointers *Locale,
        __crt_locale_pointers a2,
        struct __crt_strtox::floating_point_string *a3)
{
  struct __crt_strtox::floating_point_string *v3; // esi
  SLD_STATUS result; // eax
  __crt_strtox *v5; // eax
  double *const v6; // [esp-Ch] [ebp-320h]
  struct __crt_strtox::floating_point_string *v7; // [esp+0h] [ebp-314h]
  __crt_strtox::floating_point_parse_result v8[195]; // [esp+4h] [ebp-310h] BYREF

  v3 = a3;
  if ( a3 != nullptr && Locale != nullptr )
  {
    v5 = (__crt_strtox *)__crt_strtox::parse_floating_point_from_source<__crt_strtox::c_string_character_source<char>>(
                           Locale,
                           &a2,
                           (__crt_strtox::c_string_character_source<char> *)v8,
                           v7);
    result = __crt_strtox::parse_floating_point_write_result<double>(
               v5,
               (__crt_strtox::floating_point_parse_result)v8,
               v3,
               v6);
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    result = 1;
  }
  if ( a2.mbcinfo != nullptr )
    *(_DWORD *)a2.mbcinfo = a2.locinfo;
  return result;
}
