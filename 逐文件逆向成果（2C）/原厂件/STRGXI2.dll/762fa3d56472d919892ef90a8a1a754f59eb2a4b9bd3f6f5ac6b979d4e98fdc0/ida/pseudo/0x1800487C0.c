__int64 __fastcall sub_1800487C0(__int64 a1)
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
  _BYTE v14[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v16[4]; // [rsp+60h] [rbp-A0h] BYREF
  char v17[112]; // [rsp+70h] [rbp-90h] BYREF
  char v18[32]; // [rsp+E0h] [rbp-20h] BYREF
  char Buffer[1040]; // [rsp+100h] [rbp+0h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+510h] [rbp+410h] BYREF
  char Str[1040]; // [rsp+920h] [rbp+820h] BYREF

  if ( a1 == 0 )
    return 898;
  memset(MultiByteStr, 0, sizeof(MultiByteStr));
  memset(Buffer, 0, sizeof(Buffer));
  v3 = (CHAR *)(a1 + 156);
  qword_1804FA5C0 = 0;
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
  v8 = (void **)&unk_1804FA5B0;
  v9 = sub_18008B9F0(1, 1, 0, 0, 1, (__int64)&unk_1804FA5B0, 0, 0, (__int64)v14);
  if ( v9 == 0 )
  {
    v10 = sub_18008BD50(v14, MultiByteStr, 0);
    if ( v10 == 815 )
    {
      v11 = sub_18008D660(v14, MultiByteStr, Str);
      if ( v11 != 0 )
        goto LABEL_15;
      v11 = sub_18008BD50(v14, MultiByteStr, 0);
      if ( v11 != 0 )
        goto LABEL_15;
    }
    else if ( v10 == 813 && (unsigned int)sub_18008D660(v14, MultiByteStr, Str) == 0 )
    {
      goto LABEL_43;
    }
    if ( (unsigned int)sub_18004A9F0(MultiByteStr, 0) == -1 )
    {
      v12 = sub_180031CA0(MultiByteStr, aW_0);
      if ( v12 == nullptr )
      {
        sub_18008BAD0(v14, MultiByteStr, Str, 0);
        sub_18008D450(v14);
        return 898;
      }
      fclose(v12);
    }
    v13 = sub_18008E010((unsigned int)v16, 0, 0, 0, 0, 0, 0, 0);
    if ( v13 != 0 )
    {
      sub_18008BAD0(v14, MultiByteStr, Str, 0);
      sub_18008D450(v14);
      return v13;
    }
    v11 = sub_18008E220(v16[0], MultiByteStr, 1, &v15, 3, 0);
    if ( v11 == 0 )
    {
      if ( (unsigned int)sub_18008E920(v15, v18, a00_1, v17) == 0
        || (unsigned int)sub_18008EC80(v15, v18, a00_23, v17) == 0 )
      {
        sprintf(Buffer, "%I64d", *(_QWORD *)(a1 + 136));
        if ( (unsigned int)sub_18008FE90(v15, v17, aStartDate, Buffer) != 0 )
          sub_180090160(v15, v17, aStartDate_0, Buffer);
        sprintf(Buffer, "%I64d", *(_QWORD *)(a1 + 144));
        if ( (unsigned int)sub_18008FE90(v15, v17, aLastDate, Buffer) != 0 )
          sub_180090160(v15, v17, aLastDate_0, Buffer);
        sprintf(Buffer, "%d", *(_DWORD *)(a1 + 152));
        if ( (unsigned int)sub_18008FE90(v15, v17, aNumExec, Buffer) != 0 )
          sub_180090160(v15, v17, aNumExec_0, Buffer);
        sprintf(Buffer, "%I64d", *(unsigned int *)(a1 + 1200));
        if ( (unsigned int)sub_18008FE90(v15, v17, aUsageTime, Buffer) != 0 )
          sub_180090160(v15, v17, aUsageTime_0, Buffer);
        sprintf(Buffer, "%d", *(_DWORD *)(a1 + 1196));
        if ( (unsigned int)sub_18008FE90(v15, v17, aUsageCount, Buffer) != 0 )
          sub_180090160(v15, v17, aUsageCount_0, Buffer);
        sprintf(Buffer, "%d", *(_DWORD *)(a1 + 1212));
        if ( (unsigned int)sub_18008FE90(v15, v17, aStatus, Buffer) != 0 )
          sub_180090160(v15, v17, aStatus_0, Buffer);
      }
      v11 = sub_18008E4D0(&v15, 3);
      if ( v11 == 0 )
      {
        sub_18008E1E0(v16);
        sub_18008BAD0(v14, MultiByteStr, Str, 0);
LABEL_43:
        sub_18008D450(v14);
        return 0;
      }
    }
    sub_18008E1E0(v16);
    sub_18008BAD0(v14, MultiByteStr, Str, 0);
LABEL_15:
    sub_18008D450(v14);
    return v11;
  }
  do
    free(*v8++);
  while ( (__int64)v8 < (__int64)&qword_1804FA5C0 );
  return v9;
}
