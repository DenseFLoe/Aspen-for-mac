DWORD __fastcall sub_180016230(LPCSTR lpDeviceName, int a2, void *a3, DWORD a4, LPDWORD lpBytesReturned)
{
  DWORD v6; // edi
  char v9; // bp
  DWORD LastError; // eax
  char *v11; // rcx
  bool v12; // zf
  __int64 v13; // rdx
  CHAR v14; // al
  char *v15; // rcx
  __int64 v16; // rdx
  CHAR v17; // al
  void *v18; // rax
  void *v19; // rsi
  __int64 v21; // [rsp+0h] [rbp-8F8h] BYREF
  _DWORD InBuffer[4]; // [rsp+40h] [rbp-8B8h] BYREF
  CHAR TargetPath[1071]; // [rsp+50h] [rbp-8A8h] BYREF
  char v24; // [rsp+47Fh] [rbp-479h] BYREF
  CHAR MultiByteStr[1072]; // [rsp+480h] [rbp-478h] BYREF

  InBuffer[0] = a2;
  v6 = 0;
  v9 = 0;
  *lpBytesReturned = 0;
  if ( QueryDosDeviceA(lpDeviceName, TargetPath, 0x424u) == 0 )
  {
    LastError = GetLastError();
    if ( LastError != 2 )
      goto LABEL_9;
    strcpy(TargetPath, "\\Device\\");
    v11 = (char *)&v21 + 79;
    do
      v12 = *++v11 == 0;
    while ( !v12 );
    v13 = 0;
    do
    {
      v14 = lpDeviceName[v13++];
      v11[v13 - 1] = v14;
    }
    while ( v14 != 0 );
    if ( !DefineDosDeviceA(1u, lpDeviceName, TargetPath) )
    {
      LastError = GetLastError();
LABEL_9:
      v6 = LastError;
      if ( LastError != 0 )
        return v6;
      goto LABEL_10;
    }
    v9 = 1;
  }
LABEL_10:
  strcpy(MultiByteStr, "\\\\.\\");
  v15 = &v24;
  do
    v12 = *++v15 == 0;
  while ( !v12 );
  v16 = 0;
  do
  {
    v17 = lpDeviceName[v16++];
    v15[v16 - 1] = v17;
  }
  while ( v17 != 0 );
  v18 = (void *)sub_180032790(MultiByteStr, 0, 1u, nullptr, 3u, 0, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  v19 = v18;
  if ( v18 == (void *)-1LL )
  {
    v6 = GetLastError();
  }
  else
  {
    if ( !DeviceIoControl(v18, 0x170002u, InBuffer, 4u, a3, a4, lpBytesReturned, nullptr) )
      v6 = GetLastError();
    CloseHandle(v19);
  }
  if ( v9 != 0 && !DefineDosDeviceA(7u, lpDeviceName, TargetPath) )
    return GetLastError();
  return v6;
}
