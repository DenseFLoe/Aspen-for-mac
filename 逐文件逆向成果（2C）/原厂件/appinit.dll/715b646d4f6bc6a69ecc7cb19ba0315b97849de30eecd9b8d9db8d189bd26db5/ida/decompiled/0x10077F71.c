int __cdecl sub_10077F71(int a1, int a2, int a3, char *Destination)
{
  int v4; // eax
  int v5; // edi
  int v6; // eax
  char *v7; // esi
  BOOL v9; // eax
  char *v10; // eax
  char *v11; // edi
  _BYTE v12[64]; // [esp+8h] [ebp-44h] BYREF
  int v13; // [esp+48h] [ebp-4h] BYREF

  LOBYTE(v4) = sub_100672C6(a1);
  v5 = v4;
  v6 = sub_1004E55F(&v13);
  if ( v6 == 91 )
  {
    v7 = sub_10023853("###", 3);
    if ( v7 == nullptr )
    {
      sub_100149D8(4, off_10408B0C[0], 3869, (const char *)0x26);
      return -7001;
    }
  }
  else
  {
    v9 = v6 == 0 && v13 == 1;
    v12[sub_1020DAB0(v12, "%d", v9)] = 0;
    v7 = sub_10023853("###", 3);
    if ( v7 == nullptr )
    {
      sub_100149D8(4, off_10408B0C[0], 3893, (const char *)0x26);
      return -7001;
    }
  }
  if ( v5 == 1 )
    v10 = (char *)sub_1007E2CB(v7);
  else
    v10 = (char *)sub_10023AF3((int)v7);
  v11 = v10;
  free(v7);
  if ( v11 != nullptr )
  {
    strncpy(Destination, v11, 0x1D4Bu);
    Destination[7499] = 0;
    free(v11);
    return 0;
  }
  else
  {
    sub_100149D8(4, off_10408B0C[0], 3904, (const char *)0x63);
    return -7002;
  }
}
