int __cdecl sub_10007566(int a1, DWORD dwIndex)
{
  int v2; // esi
  int v3; // ebx
  char *v4; // esi
  size_t v5; // eax
  _BYTE v7[8]; // [esp+4h] [ebp-Ch] BYREF
  int v8; // [esp+Ch] [ebp-4h]

  v2 = -1;
  if ( sub_10015555() != 1 )
    return v2;
  v2 = sub_1001426F(v7, 6u, dwIndex);
  if ( v2 != 0 )
    return v2;
  v3 = 0;
  v4 = (char *)(a1 + 136);
  *(_BYTE *)(a1 + 136) = 0;
  do
  {
    v8 = (unsigned __int16)(char)v7[v3];
    if ( (unsigned __int16)strlen(v4) < 0x3Du )
    {
      v5 = strlen(v4);
      sprintf_s((char *const)(a1 + v5 + 136), 0x3Fu, "%02hx", (unsigned __int8)v8);
      if ( v3 < 5 )
        sub_10002A3F(v4, "-", 64);
    }
    ++v3;
  }
  while ( v3 < 6 );
  sub_10002B8C(v4);
  return 0;
}
