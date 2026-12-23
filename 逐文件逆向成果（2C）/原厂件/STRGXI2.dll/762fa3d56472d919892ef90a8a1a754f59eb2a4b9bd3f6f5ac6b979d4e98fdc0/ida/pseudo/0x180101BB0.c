__int16 __fastcall sub_180101BB0(__int64 a1)
{
  __int16 v1; // bx
  HANDLE FileA; // rdi
  DWORD BytesReturned[4]; // [rsp+40h] [rbp-88h] BYREF
  _DWORD OutBuffer[26]; // [rsp+50h] [rbp-78h] BYREF

  v1 = 0;
  OutBuffer[0] = *(_DWORD *)(a1 + 44);
  FileA = CreateFileA("\\\\.\\SNTNLUSB", 0xC0000000, 3u, nullptr, 3u, 0, nullptr);
  if ( FileA == (HANDLE)-1LL )
    return 7427;
  if ( !DeviceIoControl(FileA, 0x220018u, OutBuffer, 0x58u, OutBuffer, 0, BytesReturned, nullptr) )
  {
    v1 = 7437;
    if ( GetLastError() == 6 )
      v1 = 7491;
  }
  CloseHandle(FileA);
  return v1;
}
