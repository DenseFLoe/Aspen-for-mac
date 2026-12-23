__int64 __fastcall sub_180093CE0(__int64 a1, const CHAR *a2, __int64 a3, _DWORD *a4)
{
  HANDLE v9; // rax
  void *v10; // rbx
  FILE *v11; // rax
  FILE *v12; // rsi
  int v13; // ebx
  __int64 v14; // [rsp+40h] [rbp-458h] BYREF
  struct _FILETIME LastWriteTime; // [rsp+48h] [rbp-450h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+50h] [rbp-448h] BYREF

  *a4 = 1;
  if ( (unsigned int)sub_180098260(a1, a2, MultiByteStr, 1040) != 0 )
    return 810;
  if ( (unsigned int)sub_180104170(0, a2) != 0 )
    *a4 = 0;
  v9 = sub_180032790(MultiByteStr, 0x80000000, 0, nullptr, 3u, 0x80u, nullptr);
  v10 = v9;
  if ( v9 == (HANDLE)-1LL )
    return 810;
  GetFileTime(v9, nullptr, nullptr, &LastWriteTime);
  sub_1800979B0(&LastWriteTime, &v14);
  if ( *(_QWORD *)(a3 + 5224) != v14 )
    *a4 = 0;
  if ( GetFileSize(v10, nullptr) != *(_DWORD *)(a3 + 1048) )
    *a4 = 0;
  CloseHandle(v10);
  v11 = sub_180031CA0(a2, aRb_8);
  v12 = v11;
  if ( v11 == nullptr )
    return 813;
  v13 = sub_180098750(a1, v11);
  fclose(v12);
  if ( v13 != *(_DWORD *)(a3 + 1052) )
    *a4 = 0;
  return 0;
}
