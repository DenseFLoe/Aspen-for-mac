__int64 sub_1801EAC60()
{
  __int64 v0; // rax
  char *v1; // rcx
  __int64 v3; // rdx
  char v4; // al
  void **v5; // rbx
  __int64 i; // rdi
  FILE *v8; // rax
  unsigned int v9; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v10; // [rsp+54h] [rbp-ACh] BYREF
  int *v11; // [rsp+58h] [rbp-A8h] BYREF
  char v12[128]; // [rsp+60h] [rbp-A0h] BYREF
  char v13[16]; // [rsp+E0h] [rbp-20h] BYREF
  CHAR Buffer[1040]; // [rsp+F0h] [rbp-10h] BYREF
  char v15[1040]; // [rsp+500h] [rbp+400h] BYREF
  char Destination[1040]; // [rsp+910h] [rbp+810h] BYREF

  memset(Buffer, 0, sizeof(Buffer));
  memset(v15, 0, sizeof(v15));
  memset(Destination, 0, sizeof(Destination));
  sub_18019CD40();
  strcpy(v13, "prsgrc.dll");
  sub_18014A290((__int64)Buffer, 0x410u);
  sprintf(Buffer, "%s%s%s", Buffer, asc_1804DEBB0, v13);
  sub_1801EB670();
  v0 = -1;
  do
    ++v0;
  while ( Buffer[v0] != 0 );
  strncpy(Destination, Buffer, (int)v0 - 3);
  v1 = &v15[1039];
  while ( *++v1 != 0 )
    ;
  v3 = 0;
  do
  {
    v4 = aTgz_13[v3++];
    v1[v3 - 1] = v4;
  }
  while ( v4 != 0 );
  v5 = (void **)&lpMultiByteStr;
  if ( (unsigned int)sub_1801B14A0(1, 1, 0, 0, 1, (__int64)&lpMultiByteStr, 0, 0, (__int64)&v9) != 0 )
  {
    for ( i = 2; i != 0; --i )
    {
      if ( *v5 != nullptr )
      {
        free(*v5);
        *v5 = nullptr;
      }
      ++v5;
    }
    return 3;
  }
  if ( (unsigned int)sub_1801B1800(&v9, Buffer, 0) == 815 )
  {
    sub_18014A290((__int64)v15, 0x410u);
    if ( (unsigned int)sub_1801B31A0(&v9, Buffer, v15) != 0 )
      goto LABEL_24;
    if ( (unsigned int)sub_1801B1800(&v9, Buffer, 0) != 0 )
    {
LABEL_16:
      sub_1801B2F90(&v9);
      sub_1801EA190();
      return 3;
    }
  }
  if ( (unsigned int)sub_1801BAF00(Buffer, 0) == -1 )
  {
    sub_18014A290((__int64)v15, 0x410u);
    if ( (unsigned int)sub_1801B31A0(&v9, Buffer, v15) != 0 )
    {
      v8 = sub_1801493D0(Buffer, aW_27);
      if ( v8 != nullptr )
      {
        fclose(v8);
        goto LABEL_21;
      }
LABEL_24:
      sub_1801B2F90(&v9);
      sub_1801EA190();
      return 5;
    }
  }
LABEL_21:
  if ( (unsigned int)sub_1801B3B50((int *)&v10, 0, 0, 0, 0, 0, 0, 0) != 0 )
    goto LABEL_16;
  if ( (unsigned int)sub_1801B3D60(v10, Buffer, 1u, (void **)&v11, 3, 0) != 0 )
  {
    sub_1801B2F90(&v9);
    sub_1801B3D20(&v10);
    sub_1801EA190();
    return 3;
  }
  else
  {
    if ( (unsigned int)sub_1801B4460(v11, (__int64)aDummygrace_7, (__int64)a10_3, v12) != 0 )
      sub_1801B47C0(v11, aDummygrace_8, a10_4, (__int64)v12);
    sub_1801B4010(&v11, 3u, 0);
    sub_1801B3D20(&v10);
    sub_1801B1580(&v9, Buffer, (__int64)v15, 0);
    sub_18018F240(Buffer);
    sub_18018F240(Destination);
    sub_18018F240(lpMultiByteStr);
    sub_18018F240(qword_18055A748);
    sub_1801B2F90(&v9);
    sub_1801EA190();
    return 0;
  }
}
