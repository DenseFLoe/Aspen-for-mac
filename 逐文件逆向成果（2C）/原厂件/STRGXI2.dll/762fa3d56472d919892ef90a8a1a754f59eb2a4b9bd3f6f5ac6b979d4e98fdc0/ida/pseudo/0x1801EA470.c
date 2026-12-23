__int64 sub_1801EA470()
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
  if ( (unsigned int)sub_180194FE0(v7, v4, 1) != 0 )
    return 18;
  if ( lpMultiByteStr != nullptr )
    return 0;
  v1 = 0;
  for ( i = (char **)&lpMultiByteStr; ; ++i )
  {
    v3 = (char *)sub_18019E280(0x410u);
    *i = v3;
    if ( v3 == nullptr )
      break;
    *v3 = 0;
    sprintf(*i, "%s%s%s", v7, "\\", &v5[1040 * v1++]);
    if ( v1 >= 2 )
      return 0;
  }
  if ( lpMultiByteStr != nullptr )
  {
    free((void *)lpMultiByteStr);
    lpMultiByteStr = nullptr;
  }
  if ( qword_18055A748 != nullptr )
  {
    free((void *)qword_18055A748);
    qword_18055A748 = nullptr;
  }
  return 2;
}
