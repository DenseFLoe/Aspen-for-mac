int __cdecl sub_100BCA76(int a1, char *a2)
{
  char *v3; // edi
  void *v4; // esi
  char v6[7500]; // [esp+Ch] [ebp-1D60h] BYREF
  char Str1[64]; // [esp+1D58h] [ebp-14h] BYREF
  char Destination[64]; // [esp+1D98h] [ebp+2Ch] BYREF
  char v9[4]; // [esp+1DD8h] [ebp+6Ch] BYREF

  memset(v9, 0, sizeof(v9));
  sub_100149D8(2, off_1040AE50[0], 79, "( %d, %p )", a1, a2);
  if ( a1 != -1 )
  {
    v3 = (char *)sub_10044D14(a1);
    memset(Destination, 0, sizeof(Destination));
    if ( dword_104F6D9C != 0 )
      strcpy(Destination, "SNTL_CL_QUERY");
    else
      strcpy(Destination, "CL_QUERY");
    sub_1020DAB0(v9, "%d%d%d", 9, 6, 2);
    sub_10079276(0, (int)Destination, "get feature3!!!-1!!!", v6, v3, nullptr, a1, v9);
    v4 = (void *)sub_10022DBF((int)v6);
    if ( v4 != nullptr )
    {
      if ( sub_1002CA63((char *)v4, 3, Str1, v6, a2, 0) != 0 )
      {
        free(v4);
        if ( strcmp(Str1, "no feature for index") == 0 )
          return 10;
        if ( strcmp(Str1, "error") != 0 || strcmp(v6, "not supported") != 0 )
          return 0;
        return 25;
      }
      free(v4);
      return 0;
    }
  }
  return 11;
}
