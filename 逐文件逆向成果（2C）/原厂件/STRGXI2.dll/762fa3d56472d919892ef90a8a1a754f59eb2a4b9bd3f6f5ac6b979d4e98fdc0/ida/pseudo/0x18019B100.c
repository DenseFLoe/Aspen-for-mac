__int64 __fastcall sub_18019B100(const char *a1, const char *a2)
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
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v19[4]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v20; // [rsp+5Ch] [rbp-A4h] BYREF
  struct _FILETIME CreationTime; // [rsp+60h] [rbp-A0h] BYREF
  __time64_t Time; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v23[128]; // [rsp+70h] [rbp-90h] BYREF
  int Value; // [rsp+F0h] [rbp-10h]
  __int64 v25; // [rsp+178h] [rbp+78h]
  __int64 v26; // [rsp+180h] [rbp+80h]
  _DWORD v27[266]; // [rsp+188h] [rbp+88h]
  char v28[8]; // [rsp+5B0h] [rbp+4B0h] BYREF
  char v29[8]; // [rsp+5B8h] [rbp+4B8h] BYREF
  char v30[1040]; // [rsp+5C0h] [rbp+4C0h] BYREF
  char v31[256]; // [rsp+9D0h] [rbp+8D0h] BYREF
  CHAR Buffer[1040]; // [rsp+AD0h] [rbp+9D0h] BYREF
  char v33[1040]; // [rsp+EE0h] [rbp+DE0h] BYREF
  char v34[1040]; // [rsp+12F0h] [rbp+11F0h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+1700h] [rbp+1600h] BYREF
  char v36[1040]; // [rsp+1B10h] [rbp+1A10h] BYREF

  memset(Buffer, 0, sizeof(Buffer));
  memset(v34, 0, sizeof(v34));
  memset(MultiByteStr, 0, sizeof(MultiByteStr));
  memset(v33, 0, sizeof(v33));
  strcpy(v28, ".dll");
  v28[5] = 0;
  strcpy(v29, ".tgz");
  sub_18014A290((__int64)v33, 0x410u);
  sprintf(Buffer, "%s%s%s%s", v33, asc_1804DA0BC, a1, v28);
  sprintf(v34, "%s%s%s", v33, asc_1804DA0CC, a2);
  v4 = sub_180149EC0(Buffer, 0xC0000000, 1u, nullptr, 4u, 0x2000080u, nullptr);
  if ( v4 == (HANDLE)-1LL )
    return 1024;
  CreationTime = 0;
  sub_18014A290((__int64)MultiByteStr, 0x411u);
  v6 = &v34[1039];
  while ( *++v6 != 0 )
    ;
  v8 = 0;
  do
  {
    v9 = aKernel32Dll_6[v8++];
    v6[v8 - 1] = v9;
  }
  while ( v9 != 0 );
  v10 = sub_180149EC0(MultiByteStr, 0x80000000, 0, nullptr, 3u, 0x80u, nullptr);
  v11 = v10;
  if ( v10 != (HANDLE)-1LL )
  {
    GetFileTime(v10, &CreationTime, nullptr, nullptr);
    SetFileTime(v4, &CreationTime, nullptr, nullptr);
    CloseHandle(v11);
  }
  CloseHandle(v4);
  v12 = 0;
  v13 = &qword_180553AE0;
  do
  {
    v14 = (char *)malloc(0x410u);
    *v13 = v14;
    if ( v14 == nullptr )
    {
      free(qword_180553AE0);
      return 818;
    }
    ++v12;
    ++v13;
    *v14 = 0;
  }
  while ( v12 < 2 );
  sprintf(qword_180553AE0, "%s%s", v34, v28);
  sprintf(qword_180553AE8, "%s%s", v34, v29);
  if ( (unsigned int)sub_1801B14A0(1, 1, 0, 0, 1, (__int64)&qword_180553AE0, 0, 0, (__int64)v19) != 0 )
  {
LABEL_19:
    sub_18019B0A0();
    return 1024;
  }
  sub_1801B1800(v19, Buffer, 0);
  sprintf(v36, "%d%s%s", 0, aDummy_38, a00_11);
  v15 = sub_180194CF0(v36, 0);
  j__time64_1(&Time);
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
  if ( (unsigned int)sub_1801B3B50((unsigned int)&v20, 0, 0, 0, 0, 0, 0, 0) != 0 )
  {
    sub_1801B2F90(v19);
    sub_18019B0A0();
    return 1024;
  }
  if ( (unsigned int)sub_1801B3D60(v20, Buffer, 1, &v18, 3, 0) != 0 )
  {
    sub_1801B2F90(v19);
    sub_1801B3D20(&v20);
    goto LABEL_19;
  }
  ltoa(Value, v31, 10);
  if ( (unsigned int)sub_1801B4460(v18, v31, a00_28, v23) == 0
    || (unsigned int)sub_1801B47C0(v18, v31, a00_29, v23) == 0 )
  {
    sprintf(v30, "%I64d", v25);
    if ( (unsigned int)sub_1801B59D0(v18, v23, aStartDate_17, v30) != 0 )
      sub_1801B5CA0(v18, v23, aStartDate_18, v30);
    sprintf(v30, "%I64d", v26);
    if ( (unsigned int)sub_1801B59D0(v18, v23, aLastDate_17, v30) != 0 )
      sub_1801B5CA0(v18, v23, aLastDate_18, v30);
    sprintf(v30, "%d", v27[0]);
    if ( (unsigned int)sub_1801B59D0(v18, v23, aNumExec_17, v30) != 0 )
      sub_1801B5CA0(v18, v23, aNumExec_18, v30);
    sprintf(v30, "%d", 0);
    if ( (unsigned int)sub_1801B59D0(v18, v23, aUsageTime_17, v30) != 0 )
      sub_1801B5CA0(v18, v23, aUsageTime_18, v30);
    sprintf(v30, "%d", 0);
    if ( (unsigned int)sub_1801B59D0(v18, v23, aUsageCount_17, v30) != 0 )
      sub_1801B5CA0(v18, v23, aUsageCount_18, v30);
    sprintf(v30, "%d", 1);
    if ( (unsigned int)sub_1801B59D0(v18, v23, aStatus_28, v30) != 0 )
      sub_1801B5CA0(v18, v23, aStatus_29, v30);
  }
  sub_1801B4010(&v18, 3);
  sub_1801B3D20(&v20);
  sub_1801B1580(v19, Buffer, v33, 0);
  sub_1801B2F90(v19);
  sub_18019B0A0();
  return 0;
}
