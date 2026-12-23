wchar_t *__cdecl wcsdup(const wchar_t *String)
{
  size_t v2; // rsi
  wchar_t *v3; // rax
  wchar_t *v4; // rdi

  if ( String == nullptr )
    return nullptr;
  v2 = wcslen(String);
  v3 = (wchar_t *)calloc(v2 + 1, 2u);
  v4 = v3;
  if ( v3 == nullptr )
    return nullptr;
  if ( wcscpy_s(v3, v2 + 1, String) != 0 )
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  return v4;
}
