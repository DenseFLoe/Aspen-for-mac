int __cdecl sub_10026A9C(const char *a1, char *Destination, int a3)
{
  int result; // eax
  int v4; // eax
  char v5[192]; // [esp+4h] [ebp-130h] BYREF
  char v6[56]; // [esp+C4h] [ebp-70h] BYREF
  char Buffer[20]; // [esp+FCh] [ebp-38h] BYREF
  char Source[20]; // [esp+110h] [ebp-24h] BYREF
  char v9[8]; // [esp+124h] [ebp-10h] BYREF
  _DWORD v10[2]; // [esp+12Ch] [ebp-8h] BYREF

  *(_QWORD *)v9 = 0;
  memset(v6, 0, sizeof(v6));
  memset(v5, 0, sizeof(v5));
  v10[0] = 1819042862;
  LOWORD(v10[1]) = 0;
  sprintf_s(Buffer, 0x10u, "%s%s", a1, (const char *)v10);
  result = sub_10060A93(Buffer, v5, v6);
  if ( result == 0 )
  {
    memset(Source, 0, sizeof(Source));
    sub_1021FEA0(&v5[4], (int)"%I64d", (char)v9);
    v4 = sub_100181DC(*(unsigned int *)v9);
    sub_1020DAB0(Source, "%lu", v4);
    strncpy(Destination, Source, a3 - 1);
    Destination[a3 - 1] = 0;
    return 0;
  }
  return result;
}
