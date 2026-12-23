__int16 __fastcall sub_180101680(
        DWORD dwIoControlCode,
        LPVOID lpInBuffer,
        DWORD nInBufferSize,
        LPVOID lpOutBuffer,
        DWORD nOutBufferSize,
        LPDWORD lpBytesReturned)
{
  HANDLE FileA; // rdi
  __int16 v12; // bx

  FileA = CreateFileA("\\\\.\\SNTNLUSB", 0xC0000000, 3u, nullptr, 3u, 0, nullptr);
  if ( FileA == (HANDLE)-1LL )
    return 7427;
  if ( DeviceIoControl(
         FileA,
         dwIoControlCode,
         lpInBuffer,
         nInBufferSize,
         lpOutBuffer,
         nOutBufferSize,
         lpBytesReturned,
         nullptr) )
  {
    v12 = 0;
  }
  else
  {
    v12 = 7437;
    if ( GetLastError() == 6 )
      v12 = 7491;
  }
  CloseHandle(FileA);
  return v12;
}
