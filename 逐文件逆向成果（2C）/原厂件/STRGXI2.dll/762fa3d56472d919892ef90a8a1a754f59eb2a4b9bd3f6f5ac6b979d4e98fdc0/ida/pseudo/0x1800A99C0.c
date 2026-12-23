__int64 __fastcall sub_1800A99C0(const char *a1, const char *a2)
{
  char **v5; // rdi
  int i; // ebx
  char *v7; // rax
  FILE *v8; // rax
  unsigned int v9; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v10; // [rsp+54h] [rbp-ACh] BYREF
  int v11; // [rsp+58h] [rbp-A8h] BYREF
  void *v12; // [rsp+60h] [rbp-A0h] BYREF
  char v13[8]; // [rsp+68h] [rbp-98h] BYREF
  char v14[16]; // [rsp+70h] [rbp-90h] BYREF
  char Buffer[256]; // [rsp+80h] [rbp-80h] BYREF
  char v16[1040]; // [rsp+180h] [rbp+80h] BYREF

  memset(v16, 0, sizeof(v16));
  v13[5] = 0;
  v11 = 1040;
  strcpy(v14, "ssprs");
  strcpy(v13, ".dll");
  if ( (unsigned int)sub_18002FFB0(v16, &v11, 1) != 0 )
    return 0x80000;
  v5 = &qword_18052ACB0;
  for ( i = 0; i < 2; ++i )
  {
    v7 = (char *)sub_180025470(0x410u);
    *v5 = v7;
    if ( v7 == nullptr )
    {
      free(qword_18052ACB0);
      return 818;
    }
    ++v5;
    *v7 = 0;
  }
  snprintf(qword_18052ACB0, 0x40Fu, "%s%s%s", v16, a1, v13);
  snprintf(qword_18052ACB8, 0x40Fu, "%s%s%s", v16, a2, v13);
  snprintf(Buffer, 0xFFu, "%s%s%s", v16, v14, v13);
  if ( (unsigned int)sub_18004A9F0(Buffer, 0) == -1 )
  {
    if ( (unsigned int)sub_18008B9F0(1, 1, 0, 0, 1, (__int64)&qword_18052ACB0, 0, 0, (__int64)&v9) != 0 )
    {
      sub_1800A9D20();
      return 1024;
    }
    if ( (unsigned int)sub_18008D660(&v9, (__int64)Buffer, v16) == 813 )
    {
      v8 = sub_180031CA0(Buffer, aW_12);
      if ( v8 != nullptr )
      {
        fclose(v8);
        goto LABEL_12;
      }
LABEL_15:
      sub_1800A9D20();
      sub_18008D450(&v9);
      return 1024;
    }
LABEL_12:
    if ( (unsigned int)sub_18008E010((int *)&v10, 0, 0, 0, 0, 0, 0, 0) != 0 )
      goto LABEL_15;
    if ( (unsigned int)sub_18008E220(v10, Buffer, 1u, &v12, 3, 0) != 0 )
    {
      sub_18008E1E0(&v10);
      goto LABEL_15;
    }
    sub_18008E4D0((int **)&v12, 3u, 0);
    sub_18008E1E0(&v10);
    sub_18008BAD0(&v9, Buffer, (__int64)v16, 0);
    sub_18008D450(&v9);
  }
  sub_1800A9D20();
  return 0;
}
