__int64 sub_1800A6CE0()
{
  const char *v0; // rdi
  char **v1; // rbx
  __int64 i; // rsi
  char *v3; // rax
  char v5[1040]; // [rsp+30h] [rbp-D0h] BYREF
  char v6[1040]; // [rsp+440h] [rbp+340h] BYREF
  char v7[1040]; // [rsp+850h] [rbp+750h] BYREF

  strcpy(v5, "grcauth1.dll");
  strcpy(v6, "grcauth2.dll");
  memset(v7, 0, sizeof(v7));
  sub_180032B60((__int64)v7, 0x410u);
  if ( qword_180526B80 == nullptr )
  {
    v0 = v5;
    v1 = (char **)&qword_180526B80;
    for ( i = 2; i != 0; --i )
    {
      v3 = (char *)malloc(0x410u);
      *v1 = v3;
      *v3 = 0;
      sprintf(*v1, "%s%s%s", v7, asc_1804A2BF4, v0);
      v0 += 1040;
      ++v1;
    }
  }
  return 0;
}
