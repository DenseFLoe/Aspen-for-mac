__int64 __fastcall sub_18019C440(__int64 a1, const CHAR *a2, _DWORD *a3, _QWORD *a4)
{
  HANDLE FileA; // rax
  void *v9; // rbx
  struct _FILETIME LastWriteTime; // [rsp+40h] [rbp-18h] BYREF
  __int64 v11; // [rsp+48h] [rbp-10h] BYREF

  if ( GetFileAttributesA(a2) == -1 )
    return 818;
  FileA = CreateFileA(a2, 0x80000000, 1u, nullptr, 3u, 0, nullptr);
  v9 = FileA;
  if ( FileA == (HANDLE)-1LL )
    return 818;
  GetFileTime(FileA, nullptr, nullptr, &LastWriteTime);
  CloseHandle(v9);
  sub_1800979B0(&LastWriteTime, &v11);
  *a4 = v11;
  *a3 = 1;
  return 0;
}
