__int64 __fastcall sub_18019BFB0(__int64 a1, const CHAR *a2, __int64 *a3)
{
  HANDLE FileA; // rax
  void *v7; // rdi
  __time64_t Time[3]; // [rsp+40h] [rbp-18h] BYREF
  struct _FILETIME LastWriteTime; // [rsp+78h] [rbp+20h] BYREF

  if ( GetFileAttributesA(a2) == -1 )
    return 818;
  FileA = CreateFileA(a2, 0x80000000, 1u, nullptr, 3u, 0, nullptr);
  v7 = FileA;
  if ( FileA == (HANDLE)-1LL )
  {
    *a3 = j__time64_1(Time);
  }
  else
  {
    GetFileTime(FileA, nullptr, nullptr, &LastWriteTime);
    sub_1800979B0(&LastWriteTime, a3);
    CloseHandle(v7);
  }
  return 0;
}
