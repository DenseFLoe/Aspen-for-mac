int __cdecl sub_1015EE60(int a1)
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
    if ( sub_1015F2D0(v2, v4, v5) == 0 )
    {
      sub_100F7360(5, 114, 111, (int)"crypto\\dh\\dh_ameth.c", 762);
      return 0;
    }
  }
  if ( sub_1015F440(v2, a1) != 0 )
    return 1;
  sub_100F7360(5, 114, 113, (int)"crypto\\dh\\dh_ameth.c", 768);
  return 0;
}
