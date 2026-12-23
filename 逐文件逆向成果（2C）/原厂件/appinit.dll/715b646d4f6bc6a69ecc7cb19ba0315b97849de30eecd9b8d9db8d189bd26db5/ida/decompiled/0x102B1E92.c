wchar_t *__cdecl wcstok_s(wchar_t *String, const wchar_t *Delimiter, wchar_t **Context)
{
  if ( Context != nullptr && Delimiter != nullptr && (String != nullptr || *Context != nullptr) )
    return __acrt_wcstok_s_novalidation(String, (__int16 *)Delimiter, Context);
  *_errno() = 22;
  _invalid_parameter_noinfo();
  return nullptr;
}
