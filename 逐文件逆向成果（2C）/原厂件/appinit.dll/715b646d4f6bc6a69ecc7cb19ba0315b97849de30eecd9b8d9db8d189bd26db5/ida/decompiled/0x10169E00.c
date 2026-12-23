int __cdecl sub_10169E00(int a1)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  _DWORD v5[4]; // [esp+0h] [ebp-10h] BYREF

  if ( a1 == 0 )
    return 0;
  v2 = sub_1001A940(a1);
  if ( v2 == 0 )
    return 0;
  v3 = sub_10164EA0(v2);
  if ( v3 == 0 )
    return 0;
  v5[0] = (v3 + 7) / 8;
  v5[2] = &a1;
  v5[1] = 2;
  LOBYTE(a1) = -1;
  v4 = sub_101573A0((int)v5, 0);
  return sub_1015D940(1, 2 * v4, 16);
}
