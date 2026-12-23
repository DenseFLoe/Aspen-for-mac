_BYTE *sub_10183BF0()
{
  const char *v0; // eax
  _BYTE *result; // eax
  unsigned int v2; // kr00_4
  int v3; // esi
  const char *v4; // eax
  const char *v5; // [esp-10h] [ebp-10h]
  const char *v6; // [esp-Ch] [ebp-Ch]

  v0 = (const char *)sub_1018B2A0("OPENSSL_CONF");
  if ( v0 != nullptr )
    return sub_10152AD0(v0);
  v2 = strlen((const char *)((int (*)(void))sub_101A4B00)());
  result = sub_100F45E0(v2 + 13);
  v3 = (int)result;
  if ( result != nullptr )
  {
    v4 = (const char *)sub_101A4B00("/", "openssl.cnf");
    sub_10148E60(v3, v2 + 13, "%s%s%s", v4, v5, v6);
    return (_BYTE *)v3;
  }
  return result;
}
