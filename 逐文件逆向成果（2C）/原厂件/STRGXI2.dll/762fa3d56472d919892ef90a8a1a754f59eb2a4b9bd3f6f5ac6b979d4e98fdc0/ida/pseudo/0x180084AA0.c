__int16 __fastcall sub_180084AA0(const CHAR *a1)
{
  HANDLE FileA; // rax

  FileA = CreateFileA(a1, 0x801F0000, 1u, nullptr, 3u, 0x80u, nullptr);
  if ( FileA == (HANDLE)-1LL )
    return 2;
  CloseHandle(FileA);
  return 0;
}
