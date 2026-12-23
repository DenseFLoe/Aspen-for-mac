int __cdecl common_vsprintf_s<wchar_t>(
        unsigned __int64 a1,
        wchar_t *const a2,
        unsigned int a3,
        const wchar_t *a4,
        __crt_locale_pointers *const a5,
        char *const a6)
{
  int result; // eax

  if ( a4 == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return -1;
  }
  if ( a2 == nullptr || a3 == 0 )
  {
    *_errno() = 22;
    goto LABEL_10;
  }
  result = common_vsprintf<__crt_stdio_output::format_validation_base,wchar_t>(
             a1,
             SHIDWORD(a1),
             a2,
             a3,
             (int)a4,
             a5,
             (int)a6);
  if ( result < 0 )
    *a2 = 0;
  if ( result == -2 )
  {
    *_errno() = 34;
LABEL_10:
    _invalid_parameter_noinfo();
    return -1;
  }
  return result;
}
