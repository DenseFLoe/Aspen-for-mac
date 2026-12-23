__int16 __fastcall sub_18013D870(HANDLE *a1, char a2)
{
  HANDLE FileA; // rax
  CHAR FileName[16]; // [rsp+40h] [rbp-28h] BYREF

  FileName[11] = a2 + 48;
  qmemcpy(FileName, "\\\\.\\RNBODRV", 11);
  FileName[12] = 0;
  FileA = CreateFileA(FileName, 0xC0000000, 3u, nullptr, 3u, 0x80u, nullptr);
  *a1 = FileA;
  if ( FileA != (HANDLE)-1LL )
    return 512;
  if ( GetLastError() - 2 <= 1 )
    return 524;
  if ( *a1 != (HANDLE)-1LL )
    CloseHandle(*a1);
  return 523;
}
