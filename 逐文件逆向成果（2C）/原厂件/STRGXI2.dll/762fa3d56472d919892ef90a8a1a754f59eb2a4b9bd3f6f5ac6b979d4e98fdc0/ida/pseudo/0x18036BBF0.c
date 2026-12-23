int __cdecl Strcoll(const char *a1, const char *a2, const char *a3, const char *a4, const _Collvec *a5)
{
  int v5; // edi
  int v6; // ebx
  wchar_t *LocaleName; // rsi
  unsigned int Page; // eax
  int v11; // eax
  int result; // eax
  int v13; // eax

  v5 = (_DWORD)a2 - (_DWORD)a1;
  v6 = (_DWORD)a4 - (_DWORD)a3;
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
  if ( LocaleName != nullptr )
  {
    v13 = _crtCompareStringA(nullptr, LocaleName, 0x1000u, (char *)a1, v5, (char *)a3, v6, Page);
    if ( v13 != 0 )
    {
      return v13 - 2;
    }
    else
    {
      *errno() = 22;
      return 0x7FFFFFFF;
    }
  }
  else
  {
    v11 = v6;
    if ( v5 < v6 )
      v11 = v5;
    result = memcmp(a1, a3, v11);
    if ( result == 0 && v5 != v6 )
    {
      result = 1;
      if ( v5 < v6 )
        return -1;
    }
  }
  return result;
}
