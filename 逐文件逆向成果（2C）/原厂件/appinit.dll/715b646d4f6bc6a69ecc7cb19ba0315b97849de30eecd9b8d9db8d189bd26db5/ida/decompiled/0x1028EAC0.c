int sub_1028EAC0()
{
  HANDLE FileW; // eax

  if ( lpFileName != nullptr )
  {
    FileW = CreateFileW(lpFileName, 0x80000000, 1u, nullptr, 3u, 0x2000000u, nullptr);
    if ( FileW == (HANDLE)-1 )
      return 0;
    CloseHandle(FileW);
  }
  return 1;
}
