int __cdecl sub_100221DA(int a1, int a2, int a3, int a4, int a5, void *Src)
{
  int v6; // esi
  int v8[9]; // [esp+8h] [ebp-54h] BYREF
  _DWORD v9[5]; // [esp+2Ch] [ebp-30h] BYREF
  _DWORD v10[7]; // [esp+40h] [ebp-1Ch] BYREF

  memset(v10, 0, sizeof(v10));
  v10[0] = 0;
  v6 = sub_1004DA5F(a1, a2, a3, a4, nullptr, 0, v8);
  if ( v6 == 0 )
  {
    v8[8] = 1;
    v8[7] = a5;
    if ( sub_1000FABC() == 2 && Src != nullptr )
      memmove(v9, Src, 0x10u);
    v6 = sub_10022351((int)v8, v10);
    if ( v6 == 0 )
      v6 = sub_100222B2((int)v8, 0, 0, 0, 0, v10, 3, 0, 1);
  }
  sub_10022285(v8, v10);
  return v6;
}
