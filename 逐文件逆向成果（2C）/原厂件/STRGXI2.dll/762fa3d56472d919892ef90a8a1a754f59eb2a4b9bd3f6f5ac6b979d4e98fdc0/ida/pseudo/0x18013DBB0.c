__int16 sub_18013DBB0()
{
  __int16 v0; // bx
  HANDLE FileA; // rdi
  __int16 v2; // bx
  CHAR FileName[16]; // [rsp+40h] [rbp-38h] BYREF

  HIBYTE(v0) = 0;
  strcpy(FileName, "\\\\.\\RNBODRV0");
  FileA = CreateFileA(FileName, 0xC0000000, 3u, nullptr, 3u, 0x80u, nullptr);
  if ( FileA == (HANDLE)-1LL )
  {
    LOBYTE(v0) = GetLastError() - 2 <= 1;
    v2 = v0 + 523;
  }
  else
  {
    v2 = 512;
  }
  CloseHandle(FileA);
  return v2;
}
