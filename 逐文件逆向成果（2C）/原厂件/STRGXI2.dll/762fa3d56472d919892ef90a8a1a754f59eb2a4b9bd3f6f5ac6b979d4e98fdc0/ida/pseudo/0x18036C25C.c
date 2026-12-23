size_t __cdecl Strxfrm(char *String1, char *End1, const char *a3, const char *a4, const _Collvec *a5)
{
  size_t v5; // rdi
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rbx
  wchar_t *LocaleName; // rbp
  unsigned int Page; // r14d
  int v12; // eax

  v5 = -1;
  v6 = End1 - String1;
  v7 = a4 - a3;
  if ( a5 != nullptr )
  {
    LocaleName = a5->_LocaleName;
    Page = a5->_Page;
  }
  else
  {
    LocaleName = __lc_locale_name_func()[1];
    Page = __lc_collate_cp_func();
  }
  if ( LocaleName != nullptr || Page != 0 )
  {
    v12 = _crtLCMapStringA(nullptr, LocaleName, 0x400u, (char *)a3, v7, nullptr, 0, Page, 1);
    if ( v12 != 0 )
    {
      v5 = v12;
      if ( v12 <= (int)v6 )
        _crtLCMapStringA(nullptr, LocaleName, 0x400u, (char *)a3, v7, String1, v6, Page, 1);
    }
  }
  else
  {
    if ( v7 <= v6 )
      memmove(String1, a3, v7);
    return v7;
  }
  return v5;
}
