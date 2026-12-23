__int64 __fastcall putenv_helper(char *Source, char *String)
{
  unsigned __int8 *v5; // rax
  size_t v6; // rbx
  void *v7; // rax
  const char *v8; // r8
  rsize_t v9; // rdx
  char *v10; // rcx
  size_t v11; // r14
  size_t v12; // rax
  rsize_t v13; // rbx
  void *v14; // rax
  size_t v15; // r14
  int cchWideChar; // r14d
  int v17; // eax
  wchar_t *lpWideCharStr; // rax
  size_t v19; // rax
  wchar_t *Stringa; // [rsp+70h] [rbp+40h] BYREF
  void *Block; // [rsp+78h] [rbp+48h] BYREF

  Block = nullptr;
  if ( dword_18057C2BC == 0 )
    return 0xFFFFFFFFLL;
  if ( Source == nullptr )
    goto LABEL_4;
  if ( String != nullptr )
  {
    v11 = strnlen(Source, 0x7FFFu);
    v12 = strnlen(String, 0x7FFFu);
    if ( v11 < 0x7FFF && v12 < 0x7FFF )
    {
      v13 = v11 + v12 + 2;
      v14 = (void *)calloc_crt(v13, 1);
      Block = v14;
      if ( v14 == nullptr )
        return 0xFFFFFFFFLL;
      strcpy_s((char *)v14, v13, Source);
      *((_BYTE *)Block + v11) = 61;
      v15 = v11 + 1;
      v8 = String;
      v10 = (char *)Block + v15;
      v9 = v13 - v15;
      goto LABEL_15;
    }
LABEL_4:
    *errno() = 22;
    invalid_parameter_noinfo();
    return 0xFFFFFFFFLL;
  }
  v5 = mbschr((const unsigned __int8 *)Source, 0x3Du);
  if ( v5 != nullptr && (v5 - (unsigned __int8 *)Source >= 0x7FFF || strnlen((const char *)v5 + 1, 0x7FFFu) >= 0x7FFF) )
    goto LABEL_4;
  v6 = strlen(Source);
  v7 = (void *)calloc_crt(v6 + 1, 1);
  Block = v7;
  if ( v7 == nullptr )
    return 0xFFFFFFFFLL;
  v8 = Source;
  v9 = v6 + 1;
  v10 = (char *)v7;
LABEL_15:
  strcpy_s(v10, v9, v8);
  if ( (unsigned int)_crtsetenv(&Block, 1) != 0 )
  {
    if ( Block != nullptr )
      free(Block);
    return 0xFFFFFFFFLL;
  }
  if ( qword_18054FE50 != nullptr )
  {
    Stringa = nullptr;
    cchWideChar = MultiByteToWideChar(0, 0, Source, -1, nullptr, 0);
    if ( cchWideChar == 0 )
    {
LABEL_20:
      *errno() = 42;
      return 0xFFFFFFFFLL;
    }
    if ( String != nullptr )
    {
      v17 = MultiByteToWideChar(0, 0, String, -1, nullptr, 0);
      if ( v17 == 0 )
        goto LABEL_20;
      cchWideChar += v17 + 1;
    }
    lpWideCharStr = (wchar_t *)calloc_crt(cchWideChar, 2);
    Stringa = lpWideCharStr;
    if ( lpWideCharStr == nullptr )
      return 0xFFFFFFFFLL;
    if ( MultiByteToWideChar(0, 0, Source, -1, lpWideCharStr, cchWideChar) == 0
      || String != nullptr
      && (v19 = wcslen(Stringa),
          Stringa[v19] = 61,
          MultiByteToWideChar(0, 0, String, -1, &Stringa[v19 + 1], cchWideChar - (v19 + 1)) == 0) )
    {
      free(Stringa);
      goto LABEL_20;
    }
    if ( (unsigned int)_crtwsetenv(&Stringa, 0) != 0 )
    {
      if ( Stringa != nullptr )
        free(Stringa);
      return 0xFFFFFFFFLL;
    }
  }
  return 0;
}
