__int64 __fastcall sub_180321580(__int64 a1, void *a2, DWORD a3)
{
  unsigned __int8 v4; // [rsp+40h] [rbp-28h]
  DWORD NumberOfBytesRead; // [rsp+44h] [rbp-24h] BYREF
  LPCSTR lpFileName; // [rsp+48h] [rbp-20h]
  HANDLE hFile; // [rsp+50h] [rbp-18h]
  const CHAR *v8; // [rsp+58h] [rbp-10h]

  v4 = 0;
  if ( a2 != nullptr && a3 != 0 )
  {
    if ( *(_QWORD *)(a1 + 24) < 0x10u )
    {
      lpFileName = (LPCSTR)a1;
    }
    else
    {
      lpFileName = v8;
      lpFileName = *(LPCSTR *)a1;
    }
    hFile = CreateFileA(lpFileName, 0, 1u, nullptr, 3u, 0, nullptr);
    if ( hFile != (HANDLE)-1LL )
    {
      NumberOfBytesRead = 0;
      if ( ReadFile(hFile, a2, a3, &NumberOfBytesRead, nullptr) )
        v4 = 1;
    }
    CloseHandle(hFile);
  }
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1, 1, 0);
  return v4;
}
