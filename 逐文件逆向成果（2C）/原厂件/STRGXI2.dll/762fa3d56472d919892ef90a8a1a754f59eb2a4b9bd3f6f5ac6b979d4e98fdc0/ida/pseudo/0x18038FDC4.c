__int64 setenvp()
{
  char *v0; // rbx
  int v1; // edi
  _QWORD *v3; // rdi
  char *v4; // rbx
  int v5; // esi
  char *v6; // rax

  if ( dword_18057C2B8 == 0 )
    _initmbctable();
  v0 = qword_18054F558;
  v1 = 0;
  if ( qword_18054F558 == nullptr )
    return 0xFFFFFFFFLL;
  while ( *v0 != 0 )
  {
    if ( *v0 != 61 )
      ++v1;
    v0 += strlen(v0) + 1;
  }
  v3 = (_QWORD *)calloc_crt(v1 + 1, 8);
  qword_18054FE48 = v3;
  if ( v3 == nullptr )
    return 0xFFFFFFFFLL;
  v4 = qword_18054F558;
  if ( *qword_18054F558 != 0 )
  {
    while ( 1 )
    {
      v5 = strlen(v4) + 1;
      if ( *v4 != 61 )
      {
        v6 = (char *)calloc_crt(v5, 1);
        *v3 = v6;
        if ( v6 == nullptr )
        {
          free(qword_18054FE48);
          qword_18054FE48 = nullptr;
          return 0xFFFFFFFFLL;
        }
        if ( strcpy_s(v6, v5, v4) != 0 )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        ++v3;
      }
      v4 += v5;
      if ( *v4 == 0 )
      {
        v4 = qword_18054F558;
        break;
      }
    }
  }
  free(v4);
  qword_18054F558 = nullptr;
  *v3 = 0;
  dword_18057C2BC = 1;
  return 0;
}
