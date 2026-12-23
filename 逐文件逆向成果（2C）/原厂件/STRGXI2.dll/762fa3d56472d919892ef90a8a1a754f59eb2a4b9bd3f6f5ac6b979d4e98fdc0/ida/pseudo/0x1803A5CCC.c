__int64 _mbtow_environ()
{
  LPCCH *v0; // rbx
  const CHAR *v1; // rax
  int v2; // eax
  int cchWideChar; // edi
  void *lpWideCharStr; // rax
  void *v6; // rcx
  void *Block; // [rsp+40h] [rbp+8h] BYREF

  Block = nullptr;
  v0 = (LPCCH *)qword_18054FE48;
  v1 = *(const CHAR **)qword_18054FE48;
  if ( *(_QWORD *)qword_18054FE48 == 0 )
    return 0;
  while ( 1 )
  {
    v2 = MultiByteToWideChar(0, 0, v1, -1, nullptr, 0);
    cchWideChar = v2;
    if ( v2 == 0 )
      return 0xFFFFFFFFLL;
    lpWideCharStr = (void *)calloc_crt(v2, 2);
    Block = lpWideCharStr;
    if ( lpWideCharStr == nullptr )
      return 0xFFFFFFFFLL;
    if ( MultiByteToWideChar(0, 0, *v0, -1, (LPWSTR)lpWideCharStr, cchWideChar) == 0 )
    {
      v6 = Block;
LABEL_11:
      free(v6);
      return 0xFFFFFFFFLL;
    }
    if ( (int)_crtwsetenv((const wchar_t **)&Block, 0) < 0 )
    {
      v6 = Block;
      if ( Block == nullptr )
        return 0xFFFFFFFFLL;
      goto LABEL_11;
    }
    v1 = *++v0;
    if ( *v0 == nullptr )
      return 0;
  }
}
