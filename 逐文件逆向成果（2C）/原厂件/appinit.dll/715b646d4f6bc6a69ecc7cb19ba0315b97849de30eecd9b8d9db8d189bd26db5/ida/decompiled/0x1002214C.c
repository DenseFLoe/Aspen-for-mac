int __cdecl sub_1002214C(int a1, int a2, int a3, int a4, int a5)
{
  int v6; // esi
  _BYTE v7[56]; // [esp+0h] [ebp-54h] BYREF
  _DWORD Src[7]; // [esp+38h] [ebp-1Ch] BYREF

  if ( a5 == 0 )
    return 3501;
  memset(Src, 0, sizeof(Src));
  Src[0] = 0;
  v6 = sub_1004DA5F(a1, a2, a3, a4, nullptr, 0, v7);
  if ( v6 == 0 )
  {
    v6 = sub_10022351((int)v7, Src);
    if ( v6 == 0 )
      v6 = sub_100222B2((int)v7, a5, 20, 0, 0, Src, 5, 0, 1);
  }
  sub_10022285(v7, Src);
  return v6;
}
