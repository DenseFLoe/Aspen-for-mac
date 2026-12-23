__int64 __fastcall sub_1801F44F0(unsigned int *a1, char *a2, __int64 a3, _DWORD *a4)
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
  if ( (unsigned int)sub_18019C650(a1, a2, (__int64)MultiByteStr, 1040) != 0 )
    return 810;
  if ( (unsigned int)sub_1801F6450(0, a2) != 0 )
    *a4 = 0;
  v9 = sub_180149EC0(MultiByteStr, 0x80000000, 0, nullptr, 3u, 0x80u, nullptr);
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
  v11 = sub_1801493D0(a2, aRb_40);
  v12 = v11;
  if ( v11 == nullptr )
    return 813;
  v13 = sub_18019CB40(a1, v11);
  fclose(v12);
  if ( v13 != *(_DWORD *)(a3 + 1052) )
    *a4 = 0;
  return 0;
}
