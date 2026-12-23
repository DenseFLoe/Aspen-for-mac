int __fastcall _crtLCMapStringW(__int64 a1, unsigned int a2, const wchar_t *a3, int a4, WCHAR *a5, int a6)
{
  unsigned int v6; // eax

  v6 = a4;
  if ( a4 > 0 )
    v6 = wcsnlen(a3, a4);
  return _crtLCMapStringEx(a1, a2, a3, v6, a5, a6);
}
