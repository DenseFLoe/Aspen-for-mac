size_t __cdecl Wcsxfrm(wchar_t *String1, wchar_t *End1, const wchar_t *a3, const wchar_t *a4, const _Collvec *a5)
{
  size_t v5; // rdi
  unsigned __int64 v6; // rbx
  size_t v7; // r15
  size_t v8; // rsi
  wchar_t *LocaleName; // r14
  __int64 v12; // rax
  unsigned __int8 *v13; // rbp
  int v14; // eax
  int v15; // eax

  v5 = -1;
  v6 = 0;
  v7 = End1 - String1;
  v8 = a4 - a3;
  if ( a5 != nullptr )
    LocaleName = a5->_LocaleName;
  else
    LocaleName = __lc_locale_name_func()[1];
  if ( LocaleName != nullptr )
  {
    v12 = malloc_crt(v7);
    v13 = (unsigned __int8 *)v12;
    if ( v12 != 0 )
    {
      v14 = _crtLCMapStringW(LocaleName, 1024, a3, (unsigned int)v8, v12, v7);
      v5 = v14;
      if ( v14 != 0 )
      {
        do
        {
          String1[v6] = v13[v6];
          ++v6;
        }
        while ( v6 < v14 );
      }
      else
      {
        v15 = _crtLCMapStringW(LocaleName, 1024, a3, (unsigned int)v8, 0, 0);
        v5 = v15;
        if ( v15 == 0 )
          v5 = 0x7FFFFFFF;
      }
      free(v13);
    }
  }
  else
  {
    if ( v8 <= v7 )
      memmove(String1, a3, 2 * v8);
    return v8;
  }
  return v5;
}
