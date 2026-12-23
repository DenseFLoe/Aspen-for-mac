int __cdecl sub_10022384(int a1, int a2, int a3, int a4, int a5)
{
  int v5; // esi
  int v7[14]; // [esp+8h] [ebp-5Ch] BYREF
  _DWORD Src[7]; // [esp+40h] [ebp-24h] BYREF
  int v9; // [esp+5Ch] [ebp-8h] BYREF
  int v10; // [esp+60h] [ebp-4h] BYREF

  v9 = 0;
  v10 = 0;
  memset(Src, 0, sizeof(Src));
  Src[0] = 0;
  v5 = sub_1004DA5F(a1, a2, a3, a4, nullptr, 0, v7);
  if ( v5 == 0 )
  {
    v5 = sub_1004DB05(v7[2], v7[1], &v9, &v10);
    if ( v5 == 0 )
    {
      v5 = sub_10022351((int)v7, Src);
      if ( v5 == 0 )
        v5 = sub_100222B2((int)v7, (int)&a5, v9, 0, v10, Src, 7, nullptr, 1);
    }
  }
  sub_10022285((int)v7, Src);
  return v5;
}
