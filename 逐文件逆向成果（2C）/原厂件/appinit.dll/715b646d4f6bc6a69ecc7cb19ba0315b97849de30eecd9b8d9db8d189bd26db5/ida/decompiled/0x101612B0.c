int __cdecl sub_101612B0(int a1)
{
  int v1; // eax
  int v2; // esi
  int v4; // [esp+8h] [ebp-8h] BYREF
  int v5; // [esp+Ch] [ebp-4h] BYREF

  v1 = sub_1018E2A0(a1);
  v2 = v1;
  if ( v1 == 0 )
    return 0;
  if ( sub_1001A940(v1) == 0 )
  {
    if ( sub_1018E920(a1, &v4, &v5, 0, 0, 0) == 0 || v4 == 0 || v5 == 0 )
      return 0;
    if ( sub_101617F0(v2, v4, v5) == 0 )
    {
      sub_100F7360(16, 238, 149, (int)"crypto\\ec\\ec_ameth.c", 789);
      return 0;
    }
  }
  if ( sub_10161920(v2, a1) == 0 )
  {
    sub_100F7360(16, 238, 150, (int)"crypto\\ec\\ec_ameth.c", 795);
    return 0;
  }
  return 1;
}
