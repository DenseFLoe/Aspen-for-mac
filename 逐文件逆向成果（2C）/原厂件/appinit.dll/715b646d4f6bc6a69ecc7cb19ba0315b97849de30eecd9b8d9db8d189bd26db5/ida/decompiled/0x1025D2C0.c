wchar_t *__cdecl sub_1025D2C0(wchar_t *a1, wchar_t *Source)
{
  size_t v2; // edi
  wchar_t *v3; // eax
  wchar_t *v4; // esi

  v2 = wcslen(Source) + wcslen(a1) + 2;
  v3 = (wchar_t *)calloc(v2, 2u);
  v4 = v3;
  if ( v3 != nullptr )
  {
    wcscpy_s(v3, v2, a1);
    wcscat_s(v4, v2, L"\\");
    wcscat_s(v4, v2, Source);
  }
  return v4;
}
