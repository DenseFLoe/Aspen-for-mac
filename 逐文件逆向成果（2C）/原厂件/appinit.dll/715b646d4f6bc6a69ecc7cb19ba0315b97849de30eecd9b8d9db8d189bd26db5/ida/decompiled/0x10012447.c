const char *__cdecl sub_10012447(char *Str, char *Source, int a3)
{
  char *v3; // esi
  int v4; // eax
  const CHAR *v5; // eax
  const char *v6; // eax
  const char *v7; // esi
  const char *v9; // eax
  char String[512]; // [esp+4h] [ebp-244h] BYREF
  int cchWideChar[17]; // [esp+204h] [ebp-44h] BYREF

  cchWideChar[16] = 0;
  v3 = (char *)sub_1000D194();
  v4 = sub_1000D546();
  if ( sub_10011816(Str, Source, nullptr, 512, String, v4, v3, 1, a3) != 0 )
    return (const char *)4;
  v5 = (const CHAR *)sub_1001453B(String, (char *)asc_102DD8D4);
  if ( v5 == nullptr )
    return (const char *)4;
  sub_10013612(v5, (int)cchWideChar, 0x40u);
  v6 = (const char *)sub_1000D354((char *)cchWideChar);
  v7 = v6;
  if ( v6 != nullptr )
  {
    sub_100149D8(4, off_103ECF88[0], 1377, v6);
    return v7;
  }
  v9 = (const char *)sub_1000E2C2(Str, Source);
  v7 = v9;
  if ( v9 != nullptr )
  {
    sub_100149D8(4, off_103ECF88[0], 1383, v9);
    return v7;
  }
  return nullptr;
}
