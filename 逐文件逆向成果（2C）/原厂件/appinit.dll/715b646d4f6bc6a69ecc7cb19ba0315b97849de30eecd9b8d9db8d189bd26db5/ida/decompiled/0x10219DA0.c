int __stdcall sub_10219DA0(unsigned __int16 a1)
{
  int i; // [esp+4h] [ebp-238h]
  int j; // [esp+4h] [ebp-238h]
  HMODULE hModule; // [esp+8h] [ebp-234h]
  LPCSTR lpProcName; // [esp+Ch] [ebp-230h]
  _DWORD v6[5]; // [esp+10h] [ebp-22Ch]
  CHAR Buffer[264]; // [esp+24h] [ebp-218h] BYREF
  CHAR LibFileName[268]; // [esp+12Ch] [ebp-110h] BYREF

  hModule = nullptr;
  lpProcName = "getaddrinfo";
  v6[0] = sub_10219750;
  v6[1] = "getnameinfo";
  v6[2] = sub_10219AF0;
  v6[3] = "freeaddrinfo";
  v6[4] = sub_102196E0;
  if ( dword_1040F8E0 != 0 )
    return (int)*(&off_103D7280 + 2 * a1);
  if ( GetSystemDirectoryA(Buffer, 0x104u) != 0 )
  {
    strcpy_s(LibFileName, 0x10Cu, Buffer);
    strcat_s(LibFileName, 0x10Cu, "\\ws2_32");
    hModule = LoadLibraryA(LibFileName);
    if ( hModule != nullptr && GetProcAddress(hModule, "getaddrinfo") == nullptr )
    {
      FreeLibrary(hModule);
      hModule = nullptr;
    }
    if ( hModule == nullptr )
    {
      strcpy_s(LibFileName, 0x10Cu, Buffer);
      strcat_s(LibFileName, 0x10Cu, "\\wship6");
      hModule = LoadLibraryA(LibFileName);
      if ( hModule != nullptr && GetProcAddress(hModule, "getaddrinfo") == nullptr )
      {
        FreeLibrary(hModule);
        hModule = nullptr;
      }
    }
  }
  if ( hModule != nullptr )
  {
    for ( i = 0; i < 3; ++i )
    {
      v6[2 * i] = GetProcAddress(hModule, (LPCSTR)v6[2 * i - 1]);
      if ( v6[2 * i] == 0 )
      {
        FreeLibrary(hModule);
        hModule = nullptr;
        break;
      }
    }
    if ( hModule != nullptr )
    {
      for ( j = 0; j < 3; ++j )
        *(&off_103D7280 + 2 * j) = (int (__stdcall *)(char *, char *, int, int))v6[2 * j];
    }
  }
  dword_1040F8E0 = 1;
  return (int)*(&off_103D7280 + 2 * a1);
}
