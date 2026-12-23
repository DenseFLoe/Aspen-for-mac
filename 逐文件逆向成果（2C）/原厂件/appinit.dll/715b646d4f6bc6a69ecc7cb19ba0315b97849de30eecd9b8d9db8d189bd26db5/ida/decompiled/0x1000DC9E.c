int __cdecl sub_1000DC9E(char *Str)
{
  const char *v1; // eax
  int v2; // esi
  int v3; // eax
  char cchWideChar[64]; // [esp+4h] [ebp-40h] BYREF

  v1 = Default;
  if ( Str != nullptr )
    v1 = Str;
  sub_100149D8(2, off_103ECE0C[0], 1799, "Entered, Server: %s", v1);
  if ( Str != nullptr && strlen(Str) >= 0x40 )
    return sub_1001E2E2(11);
  memset(cchWideChar, 0, sizeof(cchWideChar));
  if ( Str != nullptr )
    sub_10013612(Str, (int)cchWideChar, 0x40u);
  v3 = sub_1000D354(cchWideChar);
  v2 = v3;
  if ( v3 != 0 )
    v2 = sub_1001E2E2(v3);
  else
    sub_1000DB85(1);
  sub_100149D8(2, off_103ECE0C[0], 1853, "Exit...");
  return v2;
}
