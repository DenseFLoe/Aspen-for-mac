int __cdecl sub_101AEA60(int a1, int a2, int a3)
{
  int v3; // eax
  _BYTE v5[24]; // [esp+0h] [ebp-18h] BYREF

  v3 = sub_101AFC40(a3, v5, 6);
  if ( v3 != 0 && v3 <= 6 )
    return sub_101AEAC0(a1, a2, v5);
  sub_100F7360(3, 131, 106, (int)"crypto\\bn\\bn_gf2m.c", 398);
  return 0;
}
