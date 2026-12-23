__int64 __fastcall sub_180097E60(unsigned int *a1, __int64 a2, __time64_t a3)
{
  unsigned int v4; // ecx
  __int64 v7; // rdi
  HANDLE FileA; // rax
  void *v10; // rbx
  __int64 v11; // r9
  HANDLE v12; // rax
  void *v13; // rbx
  __time64_t v14; // [rsp+40h] [rbp-868h] BYREF
  FILETIME LastAccessTime; // [rsp+48h] [rbp-860h] BYREF
  FILETIME LastWriteTime; // [rsp+50h] [rbp-858h] BYREF
  CHAR FileName[1040]; // [rsp+60h] [rbp-848h] BYREF
  CHAR v18[1040]; // [rsp+470h] [rbp-438h] BYREF

  v4 = *a1;
  v14 = a3;
  v7 = sub_1800959D0(v4);
  if ( a3 == 0 )
    v14 = j__time64(nullptr);
  sub_180098260(a1, a2, FileName, 1040);
  sub_180097AB0(&v14, &LastAccessTime);
  sub_180097AB0(&v14, &LastWriteTime);
  if ( GetFileAttributesA(FileName) == -1 )
  {
    sub_180081F10(v7, (__int64)&off_1804AAC00, 805, 2, a2);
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
    sub_180098490(a1, FileName, v18, v11);
    v12 = CreateFileA(v18, 0x10000000u, 3u, nullptr, 3u, 0, nullptr);
    v13 = v12;
    if ( v12 == (HANDLE)-1LL )
      return 810;
    if ( SetFileTime(v12, nullptr, &LastAccessTime, &LastWriteTime) )
    {
      CloseHandle(v13);
      return 0;
    }
  }
  sub_180081F10(v7, (__int64)&off_1804AAC00, 810, 2);
  return 810;
}
