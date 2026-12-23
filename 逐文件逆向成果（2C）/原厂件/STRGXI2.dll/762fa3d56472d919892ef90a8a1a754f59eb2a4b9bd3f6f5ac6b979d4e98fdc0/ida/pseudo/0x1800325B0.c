BOOL __fastcall sub_1800325B0(void *a1, __int64 a2)
{
  BOOL result; // eax
  BOOL v4; // ebx
  CHAR *v5; // rax
  __int64 v6; // rdi
  CHAR v7; // cl
  struct _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-678h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+290h] [rbp-428h] BYREF

  result = FindNextFileW(a1, &FindFileData);
  v4 = result;
  if ( result )
  {
    WideCharToMultiByte(0xFDE9u, 0, FindFileData.cFileName, -1, MultiByteStr, 1040, nullptr, nullptr);
    *(_DWORD *)a2 = FindFileData.dwFileAttributes;
    *(FILETIME *)(a2 + 4) = FindFileData.ftCreationTime;
    *(FILETIME *)(a2 + 12) = FindFileData.ftLastAccessTime;
    *(FILETIME *)(a2 + 20) = FindFileData.ftLastWriteTime;
    *(_DWORD *)(a2 + 28) = FindFileData.nFileSizeHigh;
    *(_DWORD *)(a2 + 32) = FindFileData.nFileSizeLow;
    *(_DWORD *)(a2 + 36) = FindFileData.dwReserved0;
    *(_DWORD *)(a2 + 40) = FindFileData.dwReserved1;
    v5 = MultiByteStr;
    v6 = a2 - (_QWORD)MultiByteStr;
    do
    {
      v7 = *v5++;
      v5[v6 + 43] = v7;
    }
    while ( v7 != 0 );
    return v4;
  }
  return result;
}
