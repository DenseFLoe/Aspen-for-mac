wchar_t *__cdecl wcstok(wchar_t *String, const wchar_t *Delimiter, wchar_t **Context)
{
  wchar_t **v3; // eax

  v3 = Context;
  if ( Context == nullptr )
    v3 = (wchar_t **)(__acrt_getptd() + 36);
  return __acrt_wcstok_s_novalidation(String, (__int16 *)Delimiter, v3);
}
