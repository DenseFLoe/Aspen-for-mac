__int64 sub_1801E9CC0()
{
  __int64 v1; // rax
  char *v2; // rcx
  __int64 v4; // rdx
  char v5; // al
  FILE *v6; // rax
  unsigned int v7; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v8; // [rsp+54h] [rbp-ACh] BYREF
  int v9; // [rsp+58h] [rbp-A8h] BYREF
  int *v10; // [rsp+60h] [rbp-A0h] BYREF
  int v11; // [rsp+68h] [rbp-98h] BYREF
  char v12[128]; // [rsp+70h] [rbp-90h] BYREF
  char v13[16]; // [rsp+F0h] [rbp-10h] BYREF
  CHAR Buffer[1040]; // [rsp+100h] [rbp+0h] BYREF
  char v15[1040]; // [rsp+510h] [rbp+410h] BYREF
  char Destination[1040]; // [rsp+920h] [rbp+820h] BYREF

  v9 = 1040;
  memset(Buffer, 0, sizeof(Buffer));
  memset(v15, 0, sizeof(v15));
  memset(Destination, 0, sizeof(Destination));
  sub_18019CD40();
  v11 = 1040;
  strcpy(v13, "prsgrc.dll");
  if ( (unsigned int)sub_18018A060() != 1
    && (unsigned int)sub_18018A060() != 2
    && (unsigned int)sub_180194FE0(Buffer, &v11, 1) != 0 )
  {
    return 18;
  }
  sprintf(Buffer, "%s%s", Buffer, v13);
  sub_1801EA470();
  v1 = -1;
  do
    ++v1;
  while ( Buffer[v1] != 0 );
  strncpy(Destination, Buffer, (int)v1 - 3);
  v2 = &v15[1039];
  while ( *++v2 != 0 )
    ;
  v4 = 0;
  do
  {
    v5 = aTgz_18[v4++];
    v2[v4 - 1] = v5;
  }
  while ( v5 != 0 );
  if ( (unsigned int)sub_1801B14A0(1, 1, 0, 0, 1, (__int64)&lpMultiByteStr, 0, 0, (__int64)&v7) != 0 )
    goto LABEL_27;
  if ( (unsigned int)sub_1801B1800(&v7, Buffer, 0) == 815 )
  {
    if ( (unsigned int)sub_180194FE0(v15, &v9, 1) != 0 )
      return 18;
    if ( (unsigned int)sub_1801B31A0(&v7, Buffer, v15) != 0 )
      goto LABEL_24;
    if ( (unsigned int)sub_1801B1800(&v7, Buffer, 0) != 0 )
    {
LABEL_23:
      sub_1801B2F90(&v7);
      sub_1801EA190();
      return 3;
    }
  }
  if ( (unsigned int)sub_1801BAF00(Buffer, 0) == -1 )
  {
    if ( (unsigned int)sub_180194FE0(v15, &v9, 1) != 0 )
      return 18;
    if ( (unsigned int)sub_1801B31A0(&v7, Buffer, v15) != 0 )
    {
      v6 = sub_1801493D0(Buffer, aW_43);
      if ( v6 != nullptr )
      {
        fclose(v6);
        goto LABEL_22;
      }
LABEL_24:
      sub_1801B2F90(&v7);
      sub_1801EA190();
      return 5;
    }
  }
LABEL_22:
  if ( (unsigned int)sub_1801B3B50((int *)&v8, 0, 0, 0, 0, 0, 0, 0) != 0 )
    goto LABEL_23;
  if ( (unsigned int)sub_1801B3D60(v8, Buffer, 1u, (void **)&v10, 3, 0) != 0 )
  {
    sub_1801B2F90(&v7);
    sub_1801B3D20(&v8);
LABEL_27:
    sub_1801EA190();
    return 3;
  }
  if ( (unsigned int)sub_1801B4460(v10, (__int64)aDummygrace_5, (__int64)a10_8, v12) != 0 )
    sub_1801B47C0(v10, aDummygrace_6, a10_2, (__int64)v12);
  sub_1801B4010(&v10, 3u, 0);
  sub_1801B3D20(&v8);
  sub_1801B1580(&v7, Buffer, (__int64)v15, 0);
  sub_18018F240(Buffer);
  sub_18018F240(Destination);
  sub_18018F240(lpMultiByteStr);
  sub_18018F240(qword_18055A748);
  sub_1801B2F90(&v7);
  sub_1801EA190();
  return 0;
}
