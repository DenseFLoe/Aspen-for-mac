int __cdecl sub_1001A56A(LPCCH lpMultiByteStr, int a2)
{
  int v2; // esi
  int v3; // ebx
  wchar_t *v4; // edi
  int v5; // ebp
  HANDLE FirstFileW; // ebx
  struct _WIN32_FIND_DATAW FindFileData; // [esp+10h] [ebp-660h] BYREF
  CHAR MultiByteStr[1040]; // [esp+260h] [ebp-410h] BYREF

  v2 = -1;
  v3 = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, nullptr, 0);
  v4 = (wchar_t *)malloc(2 * v3 + 2);
  if ( v4 != nullptr )
  {
    wmemset(v4, 0, v3 + 1);
    v5 = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, v4, v3);
    if ( v5 != 0 )
    {
      FirstFileW = FindFirstFileW(v4, &FindFileData);
      if ( FirstFileW != nullptr )
      {
        WideCharToMultiByte(0xFDE9u, 0, FindFileData.cFileName, -1, MultiByteStr, v5, nullptr, nullptr);
        *(_DWORD *)a2 = FindFileData.dwFileAttributes;
        *(FILETIME *)(a2 + 4) = FindFileData.ftCreationTime;
        *(FILETIME *)(a2 + 12) = FindFileData.ftLastAccessTime;
        *(FILETIME *)(a2 + 20) = FindFileData.ftLastWriteTime;
        *(_DWORD *)(a2 + 28) = FindFileData.nFileSizeHigh;
        *(_DWORD *)(a2 + 32) = FindFileData.nFileSizeLow;
        *(_DWORD *)(a2 + 36) = FindFileData.dwReserved0;
        *(_DWORD *)(a2 + 40) = FindFileData.dwReserved1;
        strcpy((char *)(a2 + 44), MultiByteStr);
      }
      v2 = (int)FirstFileW;
    }
    free(v4);
  }
  return v2;
}
