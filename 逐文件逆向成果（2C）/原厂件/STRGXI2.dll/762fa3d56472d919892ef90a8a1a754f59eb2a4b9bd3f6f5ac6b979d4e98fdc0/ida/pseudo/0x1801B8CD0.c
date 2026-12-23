__int64 __fastcall sub_1801B8CD0(__int64 a1)
{
  CHAR *v3; // rcx
  CHAR v4; // al
  __int64 v5; // rcx
  CHAR v6; // al
  char *v7; // rax
  void **v8; // rbx
  unsigned int v9; // esi
  int v10; // eax
  unsigned int v11; // ebx
  FILE *v12; // rax
  unsigned int v13; // ebx
  unsigned int v14; // [rsp+50h] [rbp-B0h] BYREF
  int *v15; // [rsp+58h] [rbp-A8h] BYREF
  int v16[4]; // [rsp+60h] [rbp-A0h] BYREF
  char v17[128]; // [rsp+70h] [rbp-90h] BYREF
  char v18[32]; // [rsp+F0h] [rbp-10h] BYREF
  char Buffer[1040]; // [rsp+110h] [rbp+10h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+520h] [rbp+420h] BYREF
  char Str[1040]; // [rsp+930h] [rbp+830h] BYREF

  if ( a1 == 0 )
    return 898;
  memset(MultiByteStr, 0, sizeof(MultiByteStr));
  memset(Buffer, 0, sizeof(Buffer));
  v3 = (CHAR *)(a1 + 156);
  qword_180559D18 = 0;
  do
  {
    v4 = *v3++;
    MultiByteStr[(_QWORD)v3 - 156 - a1 - 1] = v4;
  }
  while ( v4 != 0 );
  v5 = 0;
  do
  {
    v6 = MultiByteStr[v5++];
    MultiByteStr[v5 + 1039] = v6;
  }
  while ( v6 != 0 );
  v7 = strrchr(Str, 92);
  if ( v7 != nullptr )
    *v7 = 0;
  ltoa(*(_DWORD *)a1, v18, 10);
  v8 = (void **)&unk_180559D08;
  v9 = sub_1801B14A0(1, 1, 0, 0, 1, (__int64)&unk_180559D08, 0, 0, (__int64)&v14);
  if ( v9 == 0 )
  {
    v10 = sub_1801B1800(&v14, MultiByteStr, 0);
    if ( v10 == 815 )
    {
      v11 = sub_1801B31A0(&v14, MultiByteStr, Str);
      if ( v11 != 0 )
        goto LABEL_15;
      v11 = sub_1801B1800(&v14, MultiByteStr, 0);
      if ( v11 != 0 )
        goto LABEL_15;
    }
    else if ( v10 == 813 && (unsigned int)sub_1801B31A0(&v14, MultiByteStr, Str) == 0 )
    {
      goto LABEL_43;
    }
    if ( (unsigned int)sub_1801BAF00(MultiByteStr, 0) == -1 )
    {
      v12 = sub_1801493D0(MultiByteStr, aW_23);
      if ( v12 == nullptr )
      {
        sub_1801B1580(&v14, MultiByteStr, (__int64)Str, 0);
        sub_1801B2F90(&v14);
        return 898;
      }
      fclose(v12);
    }
    v13 = sub_1801B3B50(v16, 0, 0, 0, 0, 0, 0, 0);
    if ( v13 != 0 )
    {
      sub_1801B1580(&v14, MultiByteStr, (__int64)Str, 0);
      sub_1801B2F90(&v14);
      return v13;
    }
    v11 = sub_1801B3D60(v16[0], MultiByteStr, 1u, (void **)&v15, 3, 0);
    if ( v11 == 0 )
    {
      if ( (unsigned int)sub_1801B4460(v15, (__int64)v18, (__int64)a00_16, v17) == 0
        || (unsigned int)sub_1801B47C0(v15, v18, a00_17, (__int64)v17) == 0 )
      {
        sprintf(Buffer, "%I64d", *(_QWORD *)(a1 + 136));
        if ( (unsigned int)sub_1801B59D0(v15, v17, (__int64)aStartDate_19, Buffer) != 0 )
          sub_1801B5CA0(v15, (__int64)v17, aStartDate_20, (__int64)Buffer);
        sprintf(Buffer, "%I64d", *(_QWORD *)(a1 + 144));
        if ( (unsigned int)sub_1801B59D0(v15, v17, (__int64)aLastDate_19, Buffer) != 0 )
          sub_1801B5CA0(v15, (__int64)v17, aLastDate_20, (__int64)Buffer);
        sprintf(Buffer, "%d", *(_DWORD *)(a1 + 152));
        if ( (unsigned int)sub_1801B59D0(v15, v17, (__int64)aNumExec_19, Buffer) != 0 )
          sub_1801B5CA0(v15, (__int64)v17, aNumExec_20, (__int64)Buffer);
        sprintf(Buffer, "%I64d", *(unsigned int *)(a1 + 1200));
        if ( (unsigned int)sub_1801B59D0(v15, v17, (__int64)aUsageTime_19, Buffer) != 0 )
          sub_1801B5CA0(v15, (__int64)v17, aUsageTime_20, (__int64)Buffer);
        sprintf(Buffer, "%d", *(_DWORD *)(a1 + 1196));
        if ( (unsigned int)sub_1801B59D0(v15, v17, (__int64)aUsageCount_19, Buffer) != 0 )
          sub_1801B5CA0(v15, (__int64)v17, aUsageCount_20, (__int64)Buffer);
        sprintf(Buffer, "%d", *(_DWORD *)(a1 + 1212));
        if ( (unsigned int)sub_1801B59D0(v15, v17, (__int64)aStatus_30, Buffer) != 0 )
          sub_1801B5CA0(v15, (__int64)v17, aStatus_31, (__int64)Buffer);
      }
      v11 = sub_1801B4010(&v15, 3u, 0);
      if ( v11 == 0 )
      {
        sub_1801B3D20(v16);
        sub_1801B1580(&v14, MultiByteStr, (__int64)Str, 0);
LABEL_43:
        sub_1801B2F90(&v14);
        return 0;
      }
    }
    sub_1801B3D20(v16);
    sub_1801B1580(&v14, MultiByteStr, (__int64)Str, 0);
LABEL_15:
    sub_1801B2F90(&v14);
    return v11;
  }
  do
    free(*v8++);
  while ( (__int64)v8 < (__int64)&qword_180559D18 );
  return v9;
}
