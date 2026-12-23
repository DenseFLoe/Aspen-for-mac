__int64 __fastcall sub_18019C250(unsigned int *a1, __int64 a2, __time64_t a3)
{
  __int64 v4; // rcx
  int v7; // edi
  HANDLE FileA; // rax
  void *v10; // rbx
  __int64 v11; // r9
  HANDLE v12; // rax
  void *v13; // rbx
  char dwCreationDisposition; // [rsp+20h] [rbp-888h]
  __time64_t v15; // [rsp+40h] [rbp-868h] BYREF
  FILETIME LastAccessTime; // [rsp+48h] [rbp-860h] BYREF
  FILETIME LastWriteTime; // [rsp+50h] [rbp-858h] BYREF
  CHAR FileName[1040]; // [rsp+60h] [rbp-848h] BYREF
  CHAR v19[1040]; // [rsp+470h] [rbp-438h] BYREF

  v4 = *a1;
  v15 = a3;
  v7 = sub_1801EC620(v4);
  if ( a3 == 0 )
    v15 = j__time64_1(nullptr);
  sub_18019C650(a1, a2, FileName, 1040);
  sub_180097AB0(&v15, &LastAccessTime);
  sub_180097AB0(&v15, &LastWriteTime);
  if ( GetFileAttributesA(FileName) == -1 )
  {
    sub_1801EBB00(v7, (int)&off_1804DED60, 805, 2, a2);
    return 805;
  }
  FileA = CreateFileA(FileName, 0x10000000u, 3u, nullptr, 3u, 0, nullptr);
  v10 = FileA;
  if ( FileA == (HANDLE)-1LL )
    return 810;
  if ( SetFileTime(FileA, nullptr, &LastAccessTime, &LastWriteTime) )
  {
    CloseHandle(v10);
    v11 = -1;
    do
      ++v11;
    while ( FileName[v11] != 0 );
    sub_18019C880(a1, FileName, v19);
    v12 = CreateFileA(v19, 0x10000000u, 3u, nullptr, 3u, 0, nullptr);
    v13 = v12;
    if ( v12 == (HANDLE)-1LL )
      return 810;
    if ( SetFileTime(v12, nullptr, &LastAccessTime, &LastWriteTime) )
    {
      CloseHandle(v13);
      return 0;
    }
  }
  sub_1801EBB00(v7, (int)&off_1804DED60, 810, 2, dwCreationDisposition);
  return 810;
}
