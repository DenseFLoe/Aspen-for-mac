int __cdecl Wcscoll(const wchar_t *a1, const wchar_t *a2, const wchar_t *a3, const wchar_t *a4, const _Collvec *a5)
{
  const wchar_t *v5; // rbp
  signed __int64 v6; // rdi
  signed __int64 v7; // rbx
  const wchar_t *v8; // rsi
  wchar_t *LocaleName; // rcx
  int v10; // edx
  int v11; // ecx
  int v12; // eax
  int v13; // ecx
  int *v14; // rax

  v5 = a1;
  v6 = a2 - a1;
  v7 = a4 - a3;
  v8 = a3;
  if ( a5 != nullptr )
    LocaleName = a5->_LocaleName;
  else
    LocaleName = __lc_locale_name_func()[1];
  if ( LocaleName != nullptr )
  {
    v13 = _crtCompareStringW(LocaleName, 4096, v5, (unsigned int)v6, v8, v7);
    if ( v13 != 0 )
    {
      return v13 - 2;
    }
    else
    {
      v14 = errno();
      v11 = 0x7FFFFFFF;
      *v14 = 22;
    }
  }
  else
  {
    v10 = v7;
    v11 = 1;
    if ( (int)v6 < (int)v7 )
      v10 = v6;
    while ( 1 )
    {
      if ( v10 <= 0 )
      {
        v12 = 0;
        goto LABEL_12;
      }
      if ( *v5 != *v8 )
        break;
      ++v5;
      ++v8;
      --v10;
    }
    v12 = *v5 < *v8 ? -1 : 1;
LABEL_12:
    if ( v12 != 0 || (_DWORD)v6 == (_DWORD)v7 )
    {
      return v12;
    }
    else if ( (int)v6 < (int)v7 )
    {
      return -1;
    }
  }
  return v11;
}
