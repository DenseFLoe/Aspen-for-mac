__int64 wsetenvp()
{
  wchar_t *v0; // rbx
  int v1; // edi
  _QWORD *v3; // rdi
  wchar_t *v4; // rbx
  int v5; // esi
  wchar_t *v6; // rax

  v0 = qword_18054F560;
  v1 = 0;
  if ( qword_18054F560 == nullptr )
    return 0xFFFFFFFFLL;
  while ( *v0 != 0 )
  {
    if ( *v0 != 61 )
      ++v1;
    v0 += wcslen(v0) + 1;
  }
  v3 = (_QWORD *)calloc_crt(v1 + 1, 8);
  qword_18054FE50 = v3;
  if ( v3 == nullptr )
    return 0xFFFFFFFFLL;
  v4 = qword_18054F560;
  if ( *qword_18054F560 != 0 )
  {
    while ( 1 )
    {
      v5 = wcslen(v4) + 1;
      if ( *v4 != 61 )
      {
        v6 = (wchar_t *)calloc_crt(v5, 2);
        *v3 = v6;
        if ( v6 == nullptr )
        {
          free(qword_18054FE50);
          qword_18054FE50 = nullptr;
          return 0xFFFFFFFFLL;
        }
        if ( wcscpy_s(v6, v5, v4) != 0 )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        ++v3;
      }
      v4 += v5;
      if ( *v4 == 0 )
      {
        v4 = qword_18054F560;
        break;
      }
    }
  }
  free(v4);
  qword_18054F560 = nullptr;
  *v3 = 0;
  dword_18057C2BC = 1;
  return 0;
}
