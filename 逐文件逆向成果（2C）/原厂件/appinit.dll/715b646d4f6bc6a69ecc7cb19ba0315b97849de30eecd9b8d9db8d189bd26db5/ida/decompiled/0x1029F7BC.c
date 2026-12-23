int __cdecl common_vsnprintf_s<wchar_t>(
        unsigned __int64 a1,
        wchar_t *const a2,
        unsigned int a3,
        unsigned int a4,
        const wchar_t *a5,
        __crt_locale_pointers *const a6,
        char *const a7)
{
  int result; // eax
  int *v8; // eax
  int v9; // ebx
  int v10; // [esp+0h] [ebp-4h]

  if ( a5 == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return -1;
  }
  if ( a4 != 0 )
  {
    if ( a2 == nullptr )
    {
LABEL_20:
      *_errno() = 22;
      goto LABEL_21;
    }
  }
  else if ( a2 == nullptr )
  {
    if ( a3 == 0 )
      return 0;
    goto LABEL_20;
  }
  if ( a3 == 0 )
    goto LABEL_20;
  v8 = _errno();
  if ( a3 > a4 )
  {
    v9 = *v8;
    result = common_vsprintf<__crt_stdio_output::format_validation_base,wchar_t>(
               a1,
               SHIDWORD(a1),
               (int)a2,
               a4 + 1,
               (int)a5,
               a6,
               (int)a7);
    if ( result == -2 )
    {
      if ( *_errno() == 34 )
        *_errno() = v9;
      return -1;
    }
    goto LABEL_17;
  }
  v10 = *v8;
  result = common_vsprintf<__crt_stdio_output::format_validation_base,wchar_t>(
             a1,
             SHIDWORD(a1),
             (int)a2,
             a3,
             (int)a5,
             a6,
             (int)a7);
  a2[a3 - 1] = 0;
  if ( result != -2 )
  {
LABEL_17:
    if ( result >= 0 )
      return result;
    goto LABEL_18;
  }
  if ( a4 == -1 )
  {
    if ( *_errno() == 34 )
      *_errno() = v10;
    return -1;
  }
LABEL_18:
  *a2 = 0;
  if ( result == -2 )
  {
    *_errno() = 34;
LABEL_21:
    _invalid_parameter_noinfo();
  }
  return -1;
}
