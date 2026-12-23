__int64 sub_1800A62D0()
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
  char v12[112]; // [rsp+60h] [rbp-A0h] BYREF
  char v13[16]; // [rsp+D0h] [rbp-30h] BYREF
  CHAR Buffer[1040]; // [rsp+E0h] [rbp-20h] BYREF
  char v15[1040]; // [rsp+4F0h] [rbp+3F0h] BYREF
  char Destination[1040]; // [rsp+900h] [rbp+800h] BYREF

  memset(Buffer, 0, sizeof(Buffer));
  memset(v15, 0, sizeof(v15));
  memset(Destination, 0, sizeof(Destination));
  sub_180098950();
  strcpy(v13, "prsgrc.dll");
  sub_180032B60((__int64)Buffer, 0x410u);
  sprintf(Buffer, "%s%s%s", Buffer, asc_1804A2C54, v13);
  sub_1800A6CE0();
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
    v4 = aTgz_4[v3++];
    v1[v3 - 1] = v4;
  }
  while ( v4 != 0 );
  v5 = (void **)&qword_180526B80;
  if ( (unsigned int)sub_18008B9F0(1, 1, 0, 0, 1, (__int64)&qword_180526B80, 0, 0, (__int64)&v9) != 0 )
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
  if ( (unsigned int)sub_18008BD50(&v9, Buffer, 0) == 815 )
  {
    sub_180032B60((__int64)v15, 0x410u);
    if ( (unsigned int)sub_18008D660(&v9, (__int64)Buffer, v15) != 0 )
      goto LABEL_24;
    if ( (unsigned int)sub_18008BD50(&v9, Buffer, 0) != 0 )
    {
LABEL_16:
      sub_18008D450(&v9);
      sub_1800A5800();
      return 3;
    }
  }
  if ( (unsigned int)sub_18004A9F0(Buffer, 0) == -1 )
  {
    sub_180032B60((__int64)v15, 0x410u);
    if ( (unsigned int)sub_18008D660(&v9, (__int64)Buffer, v15) != 0 )
    {
      v8 = sub_180031CA0(Buffer, aW_11);
      if ( v8 != nullptr )
      {
        fclose(v8);
        goto LABEL_21;
      }
LABEL_24:
      sub_18008D450(&v9);
      sub_1800A5800();
      return 5;
    }
  }
LABEL_21:
  if ( (unsigned int)sub_18008E010((int *)&v10, 0, 0, 0, 0, 0, 0, 0) != 0 )
    goto LABEL_16;
  if ( (unsigned int)sub_18008E220(v10, Buffer, 1u, (void **)&v11, 3, 0) != 0 )
  {
    sub_18008D450(&v9);
    sub_18008E1E0(&v10);
    sub_1800A5800();
    return 3;
  }
  else
  {
    if ( (unsigned int)sub_18008E920(v11, (__int64)aDummygrace_3, (__int64)a10_0, v12) != 0 )
      sub_18008EC80(v11, aDummygrace_4, a10_1, (__int64)v12);
    sub_18008E4D0(&v11, 3u, 0);
    sub_18008E1E0(&v10);
    sub_18008BAD0(&v9, Buffer, (__int64)v15, 0);
    sub_18002CB30(Buffer);
    sub_18002CB30(Destination);
    sub_18002CB30(qword_180526B80);
    sub_18002CB30(qword_180526B88);
    sub_18008D450(&v9);
    sub_1800A5800();
    return 0;
  }
}
