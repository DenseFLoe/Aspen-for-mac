__int16 __fastcall sub_180101C80(__int64 a1, char a2, char a3, __int16 a4, __int16 a5, _BYTE *lpOutBuffer)
{
  bool v6; // zf
  __int16 v11; // bx
  HANDLE FileA; // rbp
  __int16 v13; // si
  __int16 result; // ax
  int v15; // eax
  HANDLE v16; // rsi
  HANDLE v17; // rsi
  DWORD v18; // [rsp+40h] [rbp-118h] BYREF
  DWORD BytesReturned[3]; // [rsp+44h] [rbp-114h] BYREF
  _DWORD InBuffer[2]; // [rsp+50h] [rbp-108h] BYREF
  _BYTE v21[2]; // [rsp+58h] [rbp-100h] BYREF
  __int16 v22; // [rsp+5Ah] [rbp-FEh]
  __int16 v23; // [rsp+5Ch] [rbp-FCh]
  char v24[82]; // [rsp+5Eh] [rbp-FAh] BYREF
  _DWORD OutBuffer[26]; // [rsp+B0h] [rbp-A8h] BYREF

  v6 = (*(_BYTE *)a1 & 4) == 0;
  v18 = 0;
  v11 = 7437;
  if ( !v6 )
  {
    OutBuffer[0] = *(_DWORD *)(a1 + 44);
    FileA = CreateFileA("\\\\.\\SNTNLUSB", 0xC0000000, 3u, nullptr, 3u, 0, nullptr);
    if ( FileA == (HANDLE)-1LL )
    {
      v13 = 7427;
    }
    else
    {
      if ( DeviceIoControl(FileA, 0x220014u, OutBuffer, 0x58u, OutBuffer, 0, BytesReturned, nullptr) )
      {
        v13 = 0;
      }
      else
      {
        v13 = 7437;
        if ( GetLastError() == 6 )
          v13 = 7491;
      }
      CloseHandle(FileA);
    }
    if ( (_BYTE)v13 != 0 )
      return v13;
  }
  v15 = *(_DWORD *)(a1 + 44);
  v22 = a4;
  InBuffer[0] = v15;
  v23 = a5;
  InBuffer[1] = 8;
  v21[0] = a2;
  v21[1] = a3;
  sub_1801015B0(v24, 2);
  sub_180130960(v21);
  if ( lpOutBuffer == nullptr )
  {
    v16 = CreateFileA("\\\\.\\SNTNLUSB", 0xC0000000, 3u, nullptr, 3u, 0, nullptr);
    if ( v16 == (HANDLE)-1LL )
    {
      v11 = 7427;
    }
    else
    {
      if ( DeviceIoControl(v16, 0x22000Cu, InBuffer, 0x58u, nullptr, 0, &v18, nullptr) )
      {
        v11 = 0;
      }
      else if ( GetLastError() == 6 )
      {
        v11 = 7491;
      }
      CloseHandle(v16);
    }
    if ( (_BYTE)v11 == 0 && (*(_BYTE *)a1 & 8) != 0 )
      return sub_180101AE0(a1);
    return v11;
  }
  v17 = CreateFileA("\\\\.\\SNTNLUSB", 0xC0000000, 3u, nullptr, 3u, 0, nullptr);
  if ( v17 == (HANDLE)-1LL )
  {
    v11 = 7427;
  }
  else
  {
    if ( DeviceIoControl(v17, 0x22000Cu, InBuffer, 0x58u, lpOutBuffer, 8u, &v18, nullptr) )
    {
      v11 = 0;
    }
    else if ( GetLastError() == 6 )
    {
      v11 = 7491;
    }
    CloseHandle(v17);
  }
  if ( (_BYTE)v11 != 0 )
    return v11;
  if ( (*(_BYTE *)a1 & 8) == 0 || (_BYTE)(result = sub_180101AE0(a1)) == 0 )
  {
    if ( v18 == 8 )
      return sub_180101770(lpOutBuffer, 0);
    else
      return 7437;
  }
  return result;
}
