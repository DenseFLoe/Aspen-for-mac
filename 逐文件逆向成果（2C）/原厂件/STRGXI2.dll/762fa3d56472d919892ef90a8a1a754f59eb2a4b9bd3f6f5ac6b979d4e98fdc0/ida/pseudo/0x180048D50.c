__int64 __fastcall sub_180048D50(__int64 a1)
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
  _BYTE v16[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v17; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  char v19[112]; // [rsp+60h] [rbp-A0h] BYREF
  char String[56]; // [rsp+D0h] [rbp-30h] BYREF
  char Buffer[24]; // [rsp+108h] [rbp+8h] BYREF
  char v22[1040]; // [rsp+120h] [rbp+20h] BYREF
  char Str[1040]; // [rsp+530h] [rbp+430h] BYREF

  v1 = 0;
  v3 = 0;
  if ( a1 == 0 )
    return 3355447311LL;
  qword_1804FA5C0 = 0;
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
  v12 = (void **)&unk_1804FA5B0;
  v13 = sub_18008B9F0(1, 1, 0, 0, 1, (__int64)&unk_1804FA5B0, 0, 0, (__int64)v16);
  if ( v13 != 0 )
  {
    do
      free(*v12++);
    while ( (__int64)v12 < (__int64)&qword_1804FA5C0 );
    return v13;
  }
  v14 = sub_18008BD50(v16, v22, 0);
  if ( ((v14 - 813) & 0xFFFFFFFD) != 0 )
  {
    if ( v14 != 0 )
    {
LABEL_41:
      sub_18008D450(v16);
      return v14;
    }
  }
  else
  {
    v14 = sub_18008D660(v16, v22, Str);
    if ( v14 != 0 )
      goto LABEL_41;
    v14 = sub_18008BD50(v16, v22, 0);
    if ( v14 != 0 )
      goto LABEL_41;
  }
  v14 = sub_18008E010((unsigned int)&v17, 0, 0, 0, 0, 0, 0, 0);
  if ( v14 != 0 )
  {
LABEL_40:
    sub_18008BAD0(v16, v22, Str, 0);
    goto LABEL_41;
  }
  v14 = sub_18008E220(v17, v22, 1, &v18, 3, 0);
  if ( v14 != 0 )
    goto LABEL_39;
  ltoa(v5, Buffer, 10);
  v15 = sub_18008E920(v18, Buffer, a00_2, v19);
  v14 = v15;
  if ( v15 != 0 )
  {
    if ( v15 != 6 )
    {
      sub_18008E4D0(&v18, 3);
      goto LABEL_39;
    }
    v3 = 6;
  }
  else
  {
    if ( (unsigned int)sub_18008F780(v18, (unsigned int)v19, (unsigned int)aStartDate_1, 50, (__int64)String) == 0 )
      *(_QWORD *)(a1 + 136) = (unsigned int)atoi_0(String);
    if ( (unsigned int)sub_18008F780(v18, (unsigned int)v19, (unsigned int)aLastDate_1, 50, (__int64)String) == 0 )
      *(_QWORD *)(a1 + 144) = (unsigned int)atoi_0(String);
    if ( (unsigned int)sub_18008F780(v18, (unsigned int)v19, (unsigned int)aNumExec_1, 50, (__int64)String) == 0 )
      *(_DWORD *)(a1 + 152) = atoi(String);
    if ( (unsigned int)sub_18008F780(v18, (unsigned int)v19, (unsigned int)aUsageTime_1, 50, (__int64)String) == 0 )
      *(_DWORD *)(a1 + 1200) = atoi(String);
    if ( (unsigned int)sub_18008F780(v18, (unsigned int)v19, (unsigned int)aUsageCount_1, 50, (__int64)String) == 0 )
      *(_DWORD *)(a1 + 1196) = atoi(String);
    if ( (unsigned int)sub_18008F780(v18, (unsigned int)v19, (unsigned int)aStatus_1, 50, (__int64)String) == 0 )
      *(_DWORD *)(a1 + 1212) = atoi(String);
  }
  v14 = sub_18008E4D0(&v18, 3);
  if ( v14 != 0 )
  {
LABEL_39:
    sub_18008E1E0(&v17);
    goto LABEL_40;
  }
  sub_18008E1E0(&v17);
  sub_18008BAD0(v16, v22, Str, 0);
  sub_18008D450(v16);
  if ( v3 == 6 )
    return 6;
  return v1;
}
