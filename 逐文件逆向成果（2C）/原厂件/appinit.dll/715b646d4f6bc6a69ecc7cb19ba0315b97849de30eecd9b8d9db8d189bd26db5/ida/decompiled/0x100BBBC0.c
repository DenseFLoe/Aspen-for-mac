DWORD __cdecl sub_100BBBC0(LPCSTR lpDeviceName, char InBuffer, void *a3, DWORD nOutBufferSize, LPDWORD lpBytesReturned)
{
  DWORD *v5; // ebp
  DWORD v6; // ebx
  DWORD LastError; // eax
  HANDLE FileA; // edi
  char v10; // [esp+13h] [ebp-409h]
  void *lpOutBuffer; // [esp+14h] [ebp-408h]
  CHAR TargetPath[512]; // [esp+18h] [ebp-404h] BYREF
  CHAR FileName[512]; // [esp+218h] [ebp-204h] BYREF

  v5 = lpBytesReturned;
  v6 = 0;
  lpOutBuffer = a3;
  v10 = 0;
  *lpBytesReturned = 0;
  if ( QueryDosDeviceA(lpDeviceName, TargetPath, 0x200u) == 0 )
  {
    LastError = GetLastError();
    if ( LastError != 2 )
      goto LABEL_5;
    strcpy_s(TargetPath, 0x200u, "\\Device\\");
    strcat_s(TargetPath, 0x200u, lpDeviceName);
    if ( !DefineDosDeviceA(1u, lpDeviceName, TargetPath) )
    {
      LastError = GetLastError();
LABEL_5:
      v6 = LastError;
      if ( LastError != 0 )
        return v6;
      goto LABEL_6;
    }
    v10 = 1;
  }
LABEL_6:
  strcpy_s(FileName, 0x200u, "\\\\.\\");
  strcat_s(FileName, 0x200u, lpDeviceName);
  FileA = CreateFileA(FileName, 0, 1u, nullptr, 3u, 0, (HANDLE)0xFFFFFFFF);
  if ( FileA == (HANDLE)-1 )
  {
    v6 = GetLastError();
  }
  else
  {
    if ( !DeviceIoControl(FileA, 0x170002u, &InBuffer, 4u, lpOutBuffer, nOutBufferSize, v5, nullptr) )
      v6 = GetLastError();
    CloseHandle(FileA);
  }
  if ( v10 != 0 && !DefineDosDeviceA(7u, lpDeviceName, TargetPath) )
    return GetLastError();
  return v6;
}
