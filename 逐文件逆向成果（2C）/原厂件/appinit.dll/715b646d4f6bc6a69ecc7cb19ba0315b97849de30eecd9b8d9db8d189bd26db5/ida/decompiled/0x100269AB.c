int __cdecl sub_100269AB(const char *a1, char *a2, char *a3)
{
  char Source[64]; // [esp+8h] [ebp-B8h] BYREF
  int v5[48]; // [esp+48h] [ebp-78h] BYREF
  char Buffer[20]; // [esp+108h] [ebp+48h] BYREF
  unsigned int v7; // [esp+11Ch] [ebp+5Ch] BYREF
  _DWORD v8[2]; // [esp+124h] [ebp+64h] BYREF

  memset(v5, 0, sizeof(v5));
  memset(Source, 0, sizeof(Source));
  v8[0] = 1819042862;
  LOWORD(v8[1]) = 0;
  sprintf_s(Buffer, 0x10u, "%s%s", a1, (const char *)v8);
  j_unknown_libname_169(&v7);
  dword_1054E128 = sub_10018189(v7);
  sprintf_s(Source, 0x3Fu, "%lu", dword_1054E128);
  v5[0] = 1000000000;
  strncpy((char *)&v5[1], Source, 0x17u);
  v5[7] = 1000000000;
  v5[8] = 1000000000;
  strncpy((char *)&v5[9], Default, 0x17u);
  v5[15] = 1;
  strncpy((char *)&v5[16], a2, 0x3Fu);
  strncpy((char *)&v5[32], a3, 0x3Fu);
  return sub_10060C8E(Buffer, (int)v5, nullptr, 0);
}
