__int64 sub_1800A4140()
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
  char v12[112]; // [rsp+70h] [rbp-90h] BYREF
  char v13[16]; // [rsp+E0h] [rbp-20h] BYREF
  CHAR Buffer[1040]; // [rsp+F0h] [rbp-10h] BYREF
  char v15[1040]; // [rsp+500h] [rbp+400h] BYREF
  char Destination[1040]; // [rsp+910h] [rbp+810h] BYREF

  v9 = 1040;
  memset(Buffer, 0, sizeof(Buffer));
  memset(v15, 0, sizeof(v15));
  memset(Destination, 0, sizeof(Destination));
  sub_180098950();
  v11 = 1040;
  strcpy(v13, "prsgrc.dll");
  if ( (unsigned int)sub_18001C430() != 1
    && (unsigned int)sub_18001C430() != 2
    && (unsigned int)sub_18002FFB0(Buffer, &v11, 1) != 0 )
  {
    return 18;
  }
  sprintf(Buffer, "%s%s", Buffer, v13);
  sub_1800A5AE0();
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
    v5 = aTgz_17[v4++];
    v2[v4 - 1] = v5;
  }
  while ( v5 != 0 );
  if ( (unsigned int)sub_18008B9F0(1, 1, 0, 0, 1, (__int64)&qword_180526B80, 0, 0, (__int64)&v7) != 0 )
    goto LABEL_27;
  if ( (unsigned int)sub_18008BD50(&v7, Buffer, 0) == 815 )
  {
    if ( (unsigned int)sub_18002FFB0(v15, &v9, 1) != 0 )
      return 18;
    if ( (unsigned int)sub_18008D660(&v7, (__int64)Buffer, v15) != 0 )
      goto LABEL_24;
    if ( (unsigned int)sub_18008BD50(&v7, Buffer, 0) != 0 )
    {
LABEL_23:
      sub_18008D450(&v7);
      sub_1800A5800();
      return 3;
    }
  }
  if ( (unsigned int)sub_18004A9F0(Buffer, 0) == -1 )
  {
    if ( (unsigned int)sub_18002FFB0(v15, &v9, 1) != 0 )
      return 18;
    if ( (unsigned int)sub_18008D660(&v7, (__int64)Buffer, v15) != 0 )
    {
      v6 = sub_180031CA0(Buffer, aW_33);
      if ( v6 != nullptr )
      {
        fclose(v6);
        goto LABEL_22;
      }
LABEL_24:
      sub_18008D450(&v7);
      sub_1800A5800();
      return 5;
    }
  }
LABEL_22:
  if ( (unsigned int)sub_18008E010((int *)&v8, 0, 0, 0, 0, 0, 0, 0) != 0 )
    goto LABEL_23;
  if ( (unsigned int)sub_18008E220(v8, Buffer, 1u, (void **)&v10, 3, 0) != 0 )
  {
    sub_18008D450(&v7);
    sub_18008E1E0(&v8);
LABEL_27:
    sub_1800A5800();
    return 3;
  }
  if ( (unsigned int)sub_18008E920(v10, (__int64)aDummygrace, (__int64)a10_6, v12) != 0 )
    sub_18008EC80(v10, aDummygrace_0, a10_7, (__int64)v12);
  sub_18008E4D0(&v10, 3u, 0);
  sub_18008E1E0(&v8);
  sub_18008BAD0(&v7, Buffer, (__int64)v15, 0);
  sub_18002CB30(Buffer);
  sub_18002CB30(Destination);
  sub_18002CB30(qword_180526B80);
  sub_18002CB30(qword_180526B88);
  sub_18008D450(&v7);
  sub_1800A5800();
  return 0;
}
