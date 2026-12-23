__int16 __fastcall sub_18013DC90(_WORD *lpInBuffer)
{
  HANDLE v2; // r12
  __int16 v3; // bx
  __int16 result; // ax
  HANDLE v5; // rsi
  BOOL v6; // eax
  DWORD v7; // ebx
  BOOL v8; // eax
  DWORD v9; // ebx
  HANDLE FileA; // rbp
  __int16 v11; // cx
  BOOL v12; // eax
  DWORD v13; // ebx
  DWORD BytesReturned; // [rsp+40h] [rbp-58h] BYREF
  HANDLE hDevice; // [rsp+48h] [rbp-50h] BYREF
  CHAR FileName[16]; // [rsp+50h] [rbp-48h] BYREF

  if ( (lpInBuffer[8] & 0x10) != 0 )
  {
    strcpy(FileName, "\\\\.\\SntnlUsb");
    FileA = CreateFileA(FileName, 0xC0000000, 3u, nullptr, 3u, 0x80u, nullptr);
    if ( FileA == (HANDLE)-1LL )
      v11 = (GetLastError() - 2 <= 1) + 523;
    else
      v11 = 512;
    if ( (_BYTE)v11 != 0 )
    {
      lpInBuffer[3] = v11;
      return v11;
    }
    else
    {
      lpInBuffer[3] = -1;
      sub_1801013F0((__int64)lpInBuffer);
      v12 = DeviceIoControl(
              FileA,
              0x22001Cu,
              lpInBuffer,
              (unsigned __int16)lpInBuffer[1],
              lpInBuffer,
              (unsigned __int16)lpInBuffer[1],
              &BytesReturned,
              nullptr);
      v13 = BytesReturned;
      if ( v12 )
        v13 = 1;
      sub_1801012C0((__int64)lpInBuffer);
      if ( v13 != 1 || lpInBuffer[3] == 0xFFFF )
        lpInBuffer[3] = 571;
      CloseHandle(FileA);
      return lpInBuffer[3];
    }
  }
  else
  {
    FileName[11] = *((_BYTE *)lpInBuffer + 10) + 48;
    qmemcpy(FileName, "\\\\.\\RNBODRV", 11);
    FileName[12] = 0;
    v2 = CreateFileA(FileName, 0xC0000000, 3u, nullptr, 3u, 0x80u, nullptr);
    hDevice = v2;
    if ( v2 == (HANDLE)-1LL )
      v3 = (GetLastError() - 2 <= 1) + 523;
    else
      v3 = 512;
    if ( (_BYTE)v3 != 0 )
    {
      if ( (unsigned __int8)sub_18013DBB0() != 0 )
      {
        result = sub_18013D960(&hDevice);
        if ( (_BYTE)result != 0 )
        {
          lpInBuffer[3] = result;
        }
        else
        {
          lpInBuffer[3] = -1;
          sub_1801013F0((__int64)lpInBuffer);
          v5 = hDevice;
          v6 = DeviceIoControl(
                 hDevice,
                 0x22001Cu,
                 lpInBuffer,
                 (unsigned __int16)lpInBuffer[1],
                 lpInBuffer,
                 (unsigned __int16)lpInBuffer[1],
                 &BytesReturned,
                 nullptr);
          v7 = BytesReturned;
          if ( v6 )
            v7 = 1;
          sub_1801012C0((__int64)lpInBuffer);
          if ( v7 != 1 || lpInBuffer[3] == 0xFFFF )
            lpInBuffer[3] = 571;
          CloseHandle(v5);
          lpInBuffer[8] |= 0x10u;
          return lpInBuffer[3];
        }
      }
      else if ( (unsigned __int8)v3 == 12 )
      {
        lpInBuffer[3] = 521;
        return lpInBuffer[3];
      }
      else
      {
        lpInBuffer[3] = v3;
        return v3;
      }
    }
    else
    {
      lpInBuffer[3] = -1;
      sub_1801013F0((__int64)lpInBuffer);
      v8 = DeviceIoControl(
             v2,
             0x220000u,
             lpInBuffer,
             (unsigned __int16)lpInBuffer[1],
             lpInBuffer,
             (unsigned __int16)lpInBuffer[1],
             &BytesReturned,
             nullptr);
      v9 = BytesReturned;
      if ( v8 )
        v9 = 1;
      sub_1801012C0((__int64)lpInBuffer);
      if ( v9 != 1 || lpInBuffer[3] == 0xFFFF )
        lpInBuffer[3] = 571;
      CloseHandle(v2);
      return lpInBuffer[3];
    }
  }
  return result;
}
