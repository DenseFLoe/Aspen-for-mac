__int64 __fastcall sub_180201730(char *Buffer, LPCCH lpMultiByteStr)
{
  HANDLE FileA; // rax
  void *v5; // rdi
  FILE *v7; // rax
  FILE *v8; // rdi
  HANDLE v9; // rax
  void *v10; // rdi
  struct _FILETIME LastAccessTime; // [rsp+40h] [rbp-48h] BYREF
  struct _FILETIME LastWriteTime; // [rsp+48h] [rbp-40h] BYREF
  int Buffera; // [rsp+50h] [rbp-38h] BYREF
  int v14; // [rsp+54h] [rbp-34h] BYREF
  __int64 v15; // [rsp+58h] [rbp-30h]

  FileA = CreateFileA(lpMultiByteStr, 0x80000000, 1u, nullptr, 3u, 0, nullptr);
  v5 = FileA;
  if ( FileA == (HANDLE)-1LL )
    return 0;
  GetFileTime(FileA, nullptr, &LastAccessTime, &LastWriteTime);
  CloseHandle(v5);
  SetFileAttributesA(lpMultiByteStr, 0x80u);
  v7 = sub_1801493D0(lpMultiByteStr, aRb_33);
  v8 = v7;
  if ( v7 == nullptr )
    return 0;
  fflush(v7);
  v14 = 0;
  Buffera = 1000000000;
  v15 = 0;
  sscanf(Buffer, "%lu", &v14);
  v15 = 4294967297000000000LL;
  fseek(v8, 0, 0);
  if ( fwrite(&Buffera, 4u, 4u, v8) != 4 )
    return 0;
  fclose(v8);
  v9 = CreateFileA(lpMultiByteStr, 0x40000000u, 2u, nullptr, 3u, 0, nullptr);
  v10 = v9;
  if ( v9 == (HANDLE)-1LL )
    return 0;
  SetFileTime(v9, nullptr, &LastAccessTime, &LastWriteTime);
  CloseHandle(v10);
  SetFileAttributesA(lpMultiByteStr, 2u);
  return 1;
}
