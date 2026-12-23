DWORD __fastcall sub_1800A9D80(LPCSTR lpFileName)
{
  HANDLE v2; // rax
  char v4[16]; // [rsp+40h] [rbp-848h] BYREF
  char v5[1040]; // [rsp+50h] [rbp-838h] BYREF
  char Buffer[1040]; // [rsp+460h] [rbp-428h] BYREF

  v5[0] = byte_180528C1A;
  memset(&v5[1], 0, 0x40Fu);
  Buffer[0] = byte_180528C1B;
  memset(&Buffer[1], 0, 0x40Fu);
  v4[5] = 0;
  strcpy(v4, ".dll");
  sub_180032B60((__int64)v5, 0x410u);
  sprintf(Buffer, "%s%s%s%s", v5, asc_1804A2DB0, lpFileName, v4);
  v2 = sub_180032790(Buffer, 0xC0000000, 0, nullptr, 3u, 0x2000080u, nullptr);
  if ( v2 == (HANDLE)-1LL )
    return GetLastError();
  CloseHandle(v2);
  SetFileAttributesA(lpFileName, 2u);
  return 0;
}
