__int64 __fastcall sub_1801B9260(__int64 a1)
{
  unsigned int v1; // edi
  int v3; // r15d
  int v5; // r12d
  char *v6; // rcx
  char *v7; // rdx
  char v8; // al
  __int64 v9; // rcx
  char v10; // al
  char *v11; // rax
  void **v12; // rbx
  unsigned int v13; // r14d
  unsigned int v14; // ebx
  unsigned int v15; // eax
  unsigned int v16; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v17; // [rsp+54h] [rbp-ACh] BYREF
  int *v18; // [rsp+58h] [rbp-A8h] BYREF
  char v19[128]; // [rsp+60h] [rbp-A0h] BYREF
  char String[56]; // [rsp+E0h] [rbp-20h] BYREF
  char Buffer[24]; // [rsp+118h] [rbp+18h] BYREF
  char v22[1040]; // [rsp+130h] [rbp+30h] BYREF
  char Str[1040]; // [rsp+540h] [rbp+440h] BYREF

  v1 = 0;
  v3 = 0;
  if ( a1 == 0 )
    return 3355447311LL;
  qword_180559D18 = 0;
  v5 = *(_DWORD *)a1;
  v6 = (char *)(a1 + 156);
  v7 = (char *)(v22 - v6);
  do
  {
    v8 = *v6++;
    v6[(_QWORD)v7 - 1] = v8;
  }
  while ( v8 != 0 );
  v9 = 0;
  do
  {
    v10 = v22[v9++];
    v22[v9 + 1039] = v10;
  }
  while ( v10 != 0 );
  v11 = strrchr(Str, 92);
  if ( v11 != nullptr )
    *v11 = 0;
  v12 = (void **)&unk_180559D08;
  v13 = sub_1801B14A0(1, 1, 0, 0, 1, (__int64)&unk_180559D08, 0, 0, (__int64)&v16);
  if ( v13 != 0 )
  {
    do
      free(*v12++);
    while ( (__int64)v12 < (__int64)&qword_180559D18 );
    return v13;
  }
  v14 = sub_1801B1800(&v16, v22, 0);
  if ( ((v14 - 813) & 0xFFFFFFFD) != 0 )
  {
    if ( v14 != 0 )
    {
LABEL_41:
      sub_1801B2F90(&v16);
      return v14;
    }
  }
  else
  {
    v14 = sub_1801B31A0(&v16, v22, Str);
    if ( v14 != 0 )
      goto LABEL_41;
    v14 = sub_1801B1800(&v16, v22, 0);
    if ( v14 != 0 )
      goto LABEL_41;
  }
  v14 = sub_1801B3B50((int *)&v17, 0, 0, 0, 0, 0, 0, 0);
  if ( v14 != 0 )
  {
LABEL_40:
    sub_1801B1580(&v16, v22, (__int64)Str, 0);
    goto LABEL_41;
  }
  v14 = sub_1801B3D60(v17, v22, 1u, (void **)&v18, 3, 0);
  if ( v14 != 0 )
    goto LABEL_39;
  ltoa(v5, Buffer, 10);
  v15 = sub_1801B4460(v18, (__int64)Buffer, (__int64)a00_18, v19);
  v14 = v15;
  if ( v15 != 0 )
  {
    if ( v15 != 6 )
    {
      sub_1801B4010(&v18, 3u, 0);
      goto LABEL_39;
    }
    v3 = 6;
  }
  else
  {
    if ( (unsigned int)sub_1801B52C0(v18, v19, (__int64)aStartDate_21, 50, (__int64)String) == 0 )
      *(_QWORD *)(a1 + 136) = (unsigned int)atoi_0(String);
    if ( (unsigned int)sub_1801B52C0(v18, v19, (__int64)aLastDate_21, 50, (__int64)String) == 0 )
      *(_QWORD *)(a1 + 144) = (unsigned int)atoi_0(String);
    if ( (unsigned int)sub_1801B52C0(v18, v19, (__int64)aNumExec_21, 50, (__int64)String) == 0 )
      *(_DWORD *)(a1 + 152) = atoi(String);
    if ( (unsigned int)sub_1801B52C0(v18, v19, (__int64)aUsageTime_21, 50, (__int64)String) == 0 )
      *(_DWORD *)(a1 + 1200) = atoi(String);
    if ( (unsigned int)sub_1801B52C0(v18, v19, (__int64)aUsageCount_21, 50, (__int64)String) == 0 )
      *(_DWORD *)(a1 + 1196) = atoi(String);
    if ( (unsigned int)sub_1801B52C0(v18, v19, (__int64)aStatus_32, 50, (__int64)String) == 0 )
      *(_DWORD *)(a1 + 1212) = atoi(String);
  }
  v14 = sub_1801B4010(&v18, 3u, 0);
  if ( v14 != 0 )
  {
LABEL_39:
    sub_1801B3D20(&v17);
    goto LABEL_40;
  }
  sub_1801B3D20(&v17);
  sub_1801B1580(&v16, v22, (__int64)Str, 0);
  sub_1801B2F90(&v16);
  if ( v3 == 6 )
    return 6;
  return v1;
}
