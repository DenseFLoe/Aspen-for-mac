// attributes: thunk
wchar_t *__cdecl j_wcstok(wchar_t *String, const wchar_t *Delimiter, wchar_t **Context)
{
  return wcstok(String, Delimiter, Context);
}
