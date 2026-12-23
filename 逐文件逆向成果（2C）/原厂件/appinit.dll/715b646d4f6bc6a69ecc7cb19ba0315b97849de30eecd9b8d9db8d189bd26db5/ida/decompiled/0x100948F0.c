int __cdecl sub_100948F0(int a1, LPSECURITY_ATTRIBUTES lpSecurityAttributes, int a3, int a4)
{
  int v4; // kr00_4
  HANDLE FileA; // eax
  DWORD FileSize; // eax
  HANDLE FileMappingA; // eax
  HANDLE v9; // eax
  LPVOID v10; // eax
  void *v11; // [esp-1Ch] [ebp-43Ch]
  CHAR Name[260]; // [esp+8h] [ebp-418h] BYREF
  CHAR Buffer[260]; // [esp+10Ch] [ebp-314h] BYREF
  CHAR FileName[524]; // [esp+210h] [ebp-210h] BYREF

  memset(FileName, 0, 522);
  memset(Name, 0, sizeof(Name));
  memset(Buffer, 0, sizeof(Buffer));
  GetTempPathA(0x104u, Buffer);
  v4 = strlen(Buffer);
  if ( v4 < 1 )
    return 1;
  Name[v4 + 259] = 0;
  if ( a4 == 1 )
  {
    sub_100A56D0(FileName, "%s\\%s", Buffer, aSpnservDat);
    sub_100A56D0(Name, "%s", aSpnservDat);
  }
  else if ( a4 == 2 )
  {
    sub_100A56D0(FileName, "%s\\%s", Buffer, aSpservDat);
    sub_100A56D0(Name, "%s", aSpservDat);
  }
  if ( a3 == 2 )
  {
    FileA = CreateFileA(FileName, 0xC0000000, 3u, lpSecurityAttributes, 2u, 2u, nullptr);
    *(_DWORD *)(a1 + 12) = FileA;
    if ( FileA != nullptr && FileA != (HANDLE)-1 )
    {
      FileSize = GetFileSize(FileA, (LPDWORD)(a1 + 8));
      *(_DWORD *)(a1 + 4) = FileSize;
      if ( FileSize == -1 )
      {
LABEL_13:
        CloseHandle(*(HANDLE *)(a1 + 12));
        return 1;
      }
      v11 = *(void **)(a1 + 12);
      *(_DWORD *)(a1 + 4) = 1024;
      *(_DWORD *)(a1 + 8) = 0;
      FileMappingA = CreateFileMappingA(v11, lpSecurityAttributes, 4u, 0, 0x400u, Name);
      *(_DWORD *)(a1 + 16) = FileMappingA;
      if ( FileMappingA == nullptr )
      {
        GetLastError();
        goto LABEL_13;
      }
      goto LABEL_18;
    }
    if ( a4 == 1 )
      sub_10062460(nullptr, "Unable to service standalone clients. Please restart the server and try again.\n");
LABEL_16:
    GetLastError();
    return 1;
  }
  v9 = OpenFileMappingA(6u, false, Name);
  *(_DWORD *)(a1 + 16) = v9;
  if ( v9 == nullptr )
    goto LABEL_16;
LABEL_18:
  v10 = MapViewOfFile(*(HANDLE *)(a1 + 16), 0xF001Fu, 0, 0, 0);
  *(_DWORD *)a1 = v10;
  if ( v10 != nullptr )
    return 0;
  CloseHandle(*(HANDLE *)(a1 + 16));
  CloseHandle(*(HANDLE *)(a1 + 12));
  return 1;
}
