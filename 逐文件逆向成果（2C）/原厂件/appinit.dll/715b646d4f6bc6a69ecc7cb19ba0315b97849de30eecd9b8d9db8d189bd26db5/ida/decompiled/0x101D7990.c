FILETIME *__cdecl sub_101D7990(LPWIN32_FIND_DATAW *cchWideChar, LPCCH lpMultiByteStr)
{
  unsigned int v3; // esi
  struct _WIN32_FIND_DATAW *v4; // eax
  unsigned int v6; // esi
  int v7; // eax
  void *v8; // esp
  LPCWSTR v9; // edx
  unsigned int v10; // ecx
  void *v11; // esp
  const WCHAR *v12; // edx
  int v13; // eax
  const wchar_t *v14; // ecx
  int v15; // edx
  wchar_t v16; // ax
  const wchar_t *v17; // ecx
  int v18; // edx
  wchar_t v19; // ax
  unsigned int v20; // esi
  const WCHAR *cFileName; // ebx
  unsigned int v22; // esi
  unsigned int i; // edx
  LPWIN32_FIND_DATAW v24; // [esp-4h] [ebp-18h]
  WCHAR v25[6]; // [esp+0h] [ebp-14h] BYREF
  UINT CodePage; // [esp+Ch] [ebp-8h]
  LPCWSTR lpFileName; // [esp+10h] [ebp-4h]
  int cchWideChara; // [esp+1Ch] [ebp+8h]

  if ( cchWideChar == nullptr || lpMultiByteStr == nullptr )
    goto LABEL_19;
  *_errno() = 0;
  if ( *cchWideChar != nullptr )
  {
    if ( !FindNextFileW((HANDLE)(*cchWideChar)[1].dwFileAttributes, *cchWideChar) )
      return nullptr;
  }
  else
  {
    v3 = strlen(lpMultiByteStr);
    if ( v3 == 0 || v3 > 0x7FFFFFFC )
    {
      *_errno() = 2;
      return nullptr;
    }
    v4 = (struct _WIN32_FIND_DATAW *)malloc(0x354u);
    *cchWideChar = v4;
    if ( v4 == nullptr )
    {
      *_errno() = 12;
      return nullptr;
    }
    memset(v4, 0, 0x354u);
    v6 = v3 + 1;
    CodePage = 65001;
    v7 = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, v6, nullptr, 0);
    cchWideChara = v7;
    if ( v7 > 0
      || (GetLastError() != 1113
        ? (v7 = cchWideChara)
        : (CodePage = 0, v7 = MultiByteToWideChar(0, 0, lpMultiByteStr, v6, nullptr, 0), cchWideChara = v7),
          v7 > 0) )
    {
      v11 = alloca(2 * v7 + 4);
      lpFileName = v25;
      if ( MultiByteToWideChar(CodePage, 0, lpMultiByteStr, v6, v25, cchWideChara) == 0 )
      {
        v24 = *cchWideChar;
LABEL_18:
        free(v24);
        *cchWideChar = nullptr;
LABEL_19:
        *_errno() = 22;
        return nullptr;
      }
      v9 = lpFileName;
    }
    else
    {
      cchWideChara = v6;
      v8 = alloca(2 * v6 + 4);
      v9 = v25;
      v10 = 0;
      for ( lpFileName = v25; v10 < v6; ++v10 )
        v25[v10] = lpMultiByteStr[v10];
    }
    v12 = &v9[cchWideChara - 1];
    v13 = *(v12 - 1);
    if ( v13 != 42 )
    {
      if ( v13 == 47 || v13 == 92 )
      {
        v17 = L"*";
        v18 = (char *)v12 - (char *)L"*";
        do
        {
          v19 = *v17;
          *(const wchar_t *)((char *)v17 + v18) = *v17;
          ++v17;
        }
        while ( v19 != 0 );
      }
      else
      {
        v14 = L"/*";
        v15 = (char *)v12 - (char *)L"/*";
        do
        {
          v16 = *v14;
          *(const wchar_t *)((char *)v14 + v15) = *v14;
          ++v14;
        }
        while ( v16 != 0 );
      }
    }
    (*cchWideChar)[1].dwFileAttributes = (DWORD)FindFirstFileW(lpFileName, *cchWideChar);
    if ( (*cchWideChar)[1].dwFileAttributes == -1 )
    {
      v24 = *cchWideChar;
      goto LABEL_18;
    }
  }
  v20 = 0;
  cFileName = (*cchWideChar)->cFileName;
  if ( *cFileName != 0 )
  {
    do
    {
      if ( v20 >= 0xFF )
        break;
      ++v20;
    }
    while ( cFileName[v20] != 0 );
  }
  v22 = v20 + 1;
  if ( WideCharToMultiByte(0xFDE9u, 0, cFileName, v22, (LPSTR)&(*cchWideChar)[1].ftCreationTime, 256, nullptr, nullptr) == 0 )
  {
    for ( i = 0; i < v22; ++i )
      *((_BYTE *)&(*cchWideChar)[1].ftCreationTime.dwLowDateTime + i) = cFileName[i];
  }
  HIBYTE((*cchWideChar)[1].cFileName[107]) = 0;
  return &(*cchWideChar)[1].ftCreationTime;
}
