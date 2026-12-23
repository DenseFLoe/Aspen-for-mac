__int64 __fastcall sub_1800A92E0(const char *a1, const char *a2)
{
  HANDLE v4; // rdi
  char *v6; // rcx
  __int64 v8; // rdx
  char v9; // al
  HANDLE v10; // rax
  void *v11; // rbx
  int v12; // ebx
  char **v13; // rdi
  char *v14; // rax
  int v15; // ebx
  __int64 v16; // rcx
  char v17; // al
  int *v18; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v19; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v20; // [rsp+5Ch] [rbp-A4h] BYREF
  struct _FILETIME CreationTime; // [rsp+60h] [rbp-A0h] BYREF
  __time64_t Time; // [rsp+68h] [rbp-98h] BYREF
  char v23[112]; // [rsp+70h] [rbp-90h] BYREF
  int Value; // [rsp+E0h] [rbp-20h]
  __int64 v25; // [rsp+168h] [rbp+68h]
  __int64 v26; // [rsp+170h] [rbp+70h]
  _DWORD v27[266]; // [rsp+178h] [rbp+78h]
  char v28[8]; // [rsp+5A0h] [rbp+4A0h] BYREF
  char v29[8]; // [rsp+5A8h] [rbp+4A8h] BYREF
  char v30[1040]; // [rsp+5B0h] [rbp+4B0h] BYREF
  char v31[256]; // [rsp+9C0h] [rbp+8C0h] BYREF
  CHAR Buffer[1040]; // [rsp+AC0h] [rbp+9C0h] BYREF
  char v33[1040]; // [rsp+ED0h] [rbp+DD0h] BYREF
  char v34[1040]; // [rsp+12E0h] [rbp+11E0h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+16F0h] [rbp+15F0h] BYREF
  char v36[1040]; // [rsp+1B00h] [rbp+1A00h] BYREF

  memset(Buffer, 0, sizeof(Buffer));
  memset(v34, 0, sizeof(v34));
  memset(MultiByteStr, 0, sizeof(MultiByteStr));
  memset(v33, 0, sizeof(v33));
  strcpy(v28, ".dll");
  v28[5] = 0;
  strcpy(v29, ".tgz");
  sub_180032B60((__int64)v33, 0x410u);
  sprintf(Buffer, "%s%s%s%s", v33, asc_1804A2DB4, a1, v28);
  sprintf(v34, "%s%s%s", v33, asc_1804A2DC4, a2);
  v4 = sub_180032790(Buffer, 0xC0000000, 1u, nullptr, 4u, 0x2000080u, nullptr);
  if ( v4 == (HANDLE)-1LL )
    return 1024;
  CreationTime = 0;
  sub_180032B60((__int64)MultiByteStr, 0x411u);
  v6 = &v34[1039];
  while ( *++v6 != 0 )
    ;
  v8 = 0;
  do
  {
    v9 = aKernel32Dll_3[v8++];
    v6[v8 - 1] = v9;
  }
  while ( v9 != 0 );
  v10 = sub_180032790(MultiByteStr, 0x80000000, 0, nullptr, 3u, 0x80u, nullptr);
  v11 = v10;
  if ( v10 != (HANDLE)-1LL )
  {
    GetFileTime(v10, &CreationTime, nullptr, nullptr);
    SetFileTime(v4, &CreationTime, nullptr, nullptr);
    CloseHandle(v11);
  }
  CloseHandle(v4);
  v12 = 0;
  v13 = &qword_180528C30;
  do
  {
    v14 = (char *)malloc(0x410u);
    *v13 = v14;
    if ( v14 == nullptr )
    {
      free(qword_180528C30);
      return 818;
    }
    ++v12;
    ++v13;
    *v14 = 0;
  }
  while ( v12 < 2 );
  sprintf(qword_180528C30, "%s%s", v34, v28);
  sprintf(qword_180528C38, "%s%s", v34, v29);
  if ( (unsigned int)sub_18008B9F0(1, 1, 0, 0, 1, (__int64)&qword_180528C30, 0, 0, (__int64)&v19) != 0 )
  {
LABEL_19:
    sub_1800A9280();
    return 1024;
  }
  sub_18008BD50(&v19, Buffer, 0);
  sprintf(v36, "%d%s%s", 0, aDummy_11, a00_6);
  v15 = sub_18002C4E0(v36, 0);
  j__time64(&Time);
  Value = v15;
  v27[0] = 0;
  v16 = 0;
  v25 = (unsigned int)Time;
  v26 = (unsigned int)Time;
  do
  {
    v17 = Buffer[v16++];
    *((_BYTE *)v27 + v16 + 3) = v17;
  }
  while ( v17 != 0 );
  if ( (unsigned int)sub_18008E010((int *)&v20, 0, 0, 0, 0, 0, 0, 0) != 0 )
  {
    sub_18008D450(&v19);
    sub_1800A9280();
    return 1024;
  }
  if ( (unsigned int)sub_18008E220(v20, Buffer, 1u, (void **)&v18, 3, 0) != 0 )
  {
    sub_18008D450(&v19);
    sub_18008E1E0(&v20);
    goto LABEL_19;
  }
  ltoa(Value, v31, 10);
  if ( (unsigned int)sub_18008E920(v18, (__int64)v31, (__int64)a00_25, v23) == 0
    || (unsigned int)sub_18008EC80(v18, v31, a00_26, (__int64)v23) == 0 )
  {
    sprintf(v30, "%I64d", v25);
    if ( (unsigned int)sub_18008FE90(v18, v23, (__int64)aStartDate_9, v30) != 0 )
      sub_180090160(v18, (__int64)v23, aStartDate_10, (__int64)v30);
    sprintf(v30, "%I64d", v26);
    if ( (unsigned int)sub_18008FE90(v18, v23, (__int64)aLastDate_9, v30) != 0 )
      sub_180090160(v18, (__int64)v23, aLastDate_10, (__int64)v30);
    sprintf(v30, "%d", v27[0]);
    if ( (unsigned int)sub_18008FE90(v18, v23, (__int64)aNumExec_9, v30) != 0 )
      sub_180090160(v18, (__int64)v23, aNumExec_10, (__int64)v30);
    sprintf(v30, "%d", 0);
    if ( (unsigned int)sub_18008FE90(v18, v23, (__int64)aUsageTime_9, v30) != 0 )
      sub_180090160(v18, (__int64)v23, aUsageTime_10, (__int64)v30);
    sprintf(v30, "%d", 0);
    if ( (unsigned int)sub_18008FE90(v18, v23, (__int64)aUsageCount_9, v30) != 0 )
      sub_180090160(v18, (__int64)v23, aUsageCount_10, (__int64)v30);
    sprintf(v30, "%d", 1);
    if ( (unsigned int)sub_18008FE90(v18, v23, (__int64)aStatus_20, v30) != 0 )
      sub_180090160(v18, (__int64)v23, aStatus_21, (__int64)v30);
  }
  sub_18008E4D0(&v18, 3u, 0);
  sub_18008E1E0(&v20);
  sub_18008BAD0(&v19, Buffer, (__int64)v33, 0);
  sub_18008D450(&v19);
  sub_1800A9280();
  return 0;
}
