DWORD __cdecl sub_10013DF1(
        LPCSTR lpDeviceName,
        char InBuffer,
        LPVOID lpOutBuffer,
        DWORD nOutBufferSize,
        LPDWORD lpBytesReturned)
{
  DWORD v5; // esi
  DWORD LastError; // eax
  void *v7; // ebp
  char v9; // [esp+Fh] [ebp-849h]
  CHAR TargetPath[1060]; // [esp+10h] [ebp-848h] BYREF
  char Destination[1060]; // [esp+434h] [ebp-424h] BYREF

  v5 = 0;
  *lpBytesReturned = 0;
  v9 = 0;
  if ( QueryDosDeviceA(lpDeviceName, TargetPath, 0x424u) == 0 )
  {
    LastError = GetLastError();
    if ( LastError == 2 )
    {
      strcpy(TargetPath, "\\Device\\");
      strcat(TargetPath, lpDeviceName);
      if ( DefineDosDeviceA(1u, lpDeviceName, TargetPath) )
      {
        v9 = 1;
LABEL_6:
        if ( v5 != 0 )
          return v5;
        goto LABEL_7;
      }
      LastError = GetLastError();
    }
    v5 = LastError;
    goto LABEL_6;
  }
LABEL_7:
  strcpy(Destination, "\\\\.\\");
  strcat(Destination, lpDeviceName);
  v7 = (void *)sub_10019F2C(Destination, 0, 1u, nullptr, 3u, 0, (HANDLE)0xFFFFFFFF);
  if ( v7 == (void *)-1 )
  {
    v5 = GetLastError();
  }
  else
  {
    if ( !DeviceIoControl(v7, 0x170002u, &InBuffer, 4u, lpOutBuffer, nOutBufferSize, lpBytesReturned, nullptr) )
      v5 = GetLastError();
    CloseHandle(v7);
  }
  if ( v9 != 0 && !DefineDosDeviceA(7u, lpDeviceName, TargetPath) )
    return GetLastError();
  return v5;
}
