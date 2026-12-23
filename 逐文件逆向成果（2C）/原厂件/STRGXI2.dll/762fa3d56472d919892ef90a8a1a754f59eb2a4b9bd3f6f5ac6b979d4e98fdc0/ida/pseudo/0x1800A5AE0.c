__int64 sub_1800A5AE0()
{
  int v1; // edi
  char **i; // rbx
  char *v3; // rax
  int v4[4]; // [rsp+30h] [rbp-D0h] BYREF
  char v5[1040]; // [rsp+40h] [rbp-C0h] BYREF
  char v6[1040]; // [rsp+450h] [rbp+350h] BYREF
  char v7[1040]; // [rsp+860h] [rbp+760h] BYREF

  memset(v7, 0, sizeof(v7));
  v4[0] = 1040;
  strcpy(v5, "grcauth1.dll");
  strcpy(v6, "grcauth2.dll");
  if ( (unsigned int)sub_18002FFB0(v7, v4, 1) != 0 )
    return 18;
  if ( qword_180526B80 != nullptr )
    return 0;
  v1 = 0;
  for ( i = (char **)&qword_180526B80; ; ++i )
  {
    v3 = (char *)sub_180025470(0x410u);
    *i = v3;
    if ( v3 == nullptr )
      break;
    *v3 = 0;
    sprintf(*i, "%s%s%s", v7, asc_1804A2B34, &v5[1040 * v1++]);
    if ( v1 >= 2 )
      return 0;
  }
  if ( qword_180526B80 != nullptr )
  {
    free((void *)qword_180526B80);
    qword_180526B80 = nullptr;
  }
  if ( qword_180526B88 != nullptr )
  {
    free((void *)qword_180526B88);
    qword_180526B88 = nullptr;
  }
  return 2;
}
