int __cdecl sub_10006FEE(int a1)
{
  int v1; // esi
  int v2; // ebx
  char *v3; // esi
  size_t v4; // eax
  _BYTE v6[8]; // [esp+4h] [ebp-Ch] BYREF
  int v7; // [esp+Ch] [ebp-4h]

  v1 = -1;
  if ( sub_10015555() != 1 )
    return v1;
  v1 = sub_1001421D(v6, 6u);
  if ( v1 != 0 )
    return v1;
  v2 = 0;
  v3 = (char *)(a1 + 136);
  *(_BYTE *)(a1 + 136) = 0;
  do
  {
    v7 = (unsigned __int16)(char)v6[v2];
    if ( strlen(v3) < 0x3E )
    {
      v4 = strlen(v3);
      sprintf_s((char *const)(a1 + v4 + 136), 0x3Fu, "%02hx", (unsigned __int8)v7);
      if ( v2 < 5 )
        sub_10002A3F(v3, "-", 64);
    }
    ++v2;
  }
  while ( v2 < 6 );
  sub_10002B8C(v3);
  return 0;
}
