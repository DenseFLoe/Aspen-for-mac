__int64 __fastcall sub_180149B20(LPCCH lpMultiByteStr, __int64 a2)
{
  int cchWideChar; // r15d
  WCHAR *lpWideCharStr; // rbx
  WCHAR *v7; // rdi
  __int64 i; // rcx
  int v9; // esi
  HANDLE FirstFileW; // rdi
  DWORD dwFileAttributes; // ecx
  FILETIME ftLastAccessTime; // rax
  CHAR *v13; // rax
  __int64 v14; // r14
  CHAR v15; // cl
  struct _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-698h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+290h] [rbp-448h] BYREF

  cchWideChar = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, nullptr, 0);
  lpWideCharStr = (WCHAR *)malloc(2LL * (cchWideChar + 1));
  if ( lpWideCharStr == nullptr )
    return -1;
  if ( cchWideChar != -1 )
  {
    v7 = lpWideCharStr;
    for ( i = cchWideChar + 1; i != 0; --i )
      *v7++ = 0;
  }
  v9 = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, lpWideCharStr, cchWideChar);
  if ( v9 != 0 )
  {
    FirstFileW = FindFirstFileW(lpWideCharStr, &FindFileData);
    if ( FirstFileW != nullptr )
    {
      WideCharToMultiByte(0xFDE9u, 0, FindFileData.cFileName, -1, MultiByteStr, v9, nullptr, nullptr);
      dwFileAttributes = FindFileData.dwFileAttributes;
      *(FILETIME *)(a2 + 4) = FindFileData.ftCreationTime;
      ftLastAccessTime = FindFileData.ftLastAccessTime;
      *(_DWORD *)a2 = dwFileAttributes;
      *(FILETIME *)(a2 + 12) = ftLastAccessTime;
      *(FILETIME *)(a2 + 20) = FindFileData.ftLastWriteTime;
      *(_DWORD *)(a2 + 28) = FindFileData.nFileSizeHigh;
      *(_DWORD *)(a2 + 32) = FindFileData.nFileSizeLow;
      *(_DWORD *)(a2 + 36) = FindFileData.dwReserved0;
      *(_DWORD *)(a2 + 40) = FindFileData.dwReserved1;
      v13 = MultiByteStr;
      v14 = a2 - (_QWORD)MultiByteStr;
      do
      {
        v15 = *v13++;
        v13[v14 + 43] = v15;
      }
      while ( v15 != 0 );
    }
    free(lpWideCharStr);
    return (__int64)FirstFileW;
  }
  else
  {
    free(lpWideCharStr);
    return -1;
  }
}
