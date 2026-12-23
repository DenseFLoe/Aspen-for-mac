wchar_t *__fastcall _copy_locale_name(wchar_t *Source)
{
  size_t v3; // rax
  size_t v4; // rsi
  wchar_t *v5; // rax
  wchar_t *v6; // rbx

  if ( Source == nullptr )
    return nullptr;
  v3 = wcsnlen(Source, 0x55u);
  v4 = v3;
  if ( v3 >= 0x55 )
    return nullptr;
  v5 = (wchar_t *)malloc_crt(2 * v3 + 2);
  v6 = v5;
  if ( v5 == nullptr )
    return nullptr;
  if ( wcsncpy_s(v5, v4 + 1, Source, v4 + 1) != 0 )
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  return v6;
}
