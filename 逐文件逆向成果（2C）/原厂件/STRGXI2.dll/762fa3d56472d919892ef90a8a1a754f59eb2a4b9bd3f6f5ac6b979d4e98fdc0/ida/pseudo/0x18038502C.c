int __fastcall _crtCompareStringW(__int64 a1, unsigned int a2, const wchar_t *a3, int a4, wchar_t *Source, int a6)
{
  unsigned int v6; // ebx
  int v10; // eax
  int result; // eax
  int v12; // ebx

  v6 = a4;
  if ( a4 > 0 )
    v6 = wcsnlen(a3, a4);
  v10 = a6;
  if ( a6 > 0 )
    v10 = wcsnlen(Source, a6);
  if ( v6 != 0 && v10 != 0 )
    return _crtCompareStringEx(a1, a2, a3, v6, Source, v10);
  v12 = v6 - v10;
  result = 3;
  if ( v12 < 0 )
    result = 1;
  if ( v12 == 0 )
    return 2;
  return result;
}
