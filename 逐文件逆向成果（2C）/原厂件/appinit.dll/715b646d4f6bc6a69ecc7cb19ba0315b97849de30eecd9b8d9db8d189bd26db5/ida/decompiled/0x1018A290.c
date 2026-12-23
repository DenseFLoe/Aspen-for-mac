int __cdecl sub_1018A290(unsigned int *a1, int *a2, char **a3, unsigned int a4)
{
  unsigned int v4; // eax
  unsigned int v5; // esi
  _BYTE v7[8]; // [esp+8h] [ebp-8h] BYREF

  v4 = sub_1018A180(nullptr, nullptr, *a3, a4);
  v5 = v4;
  if ( v4 == 0 )
    return 0;
  if ( v4 > 8 )
  {
    sub_100F7360(13, 101, 223, (int)"crypto\\asn1\\a_int.c", 615);
    return 0;
  }
  sub_1018A180(v7, a2, *a3, a4);
  return sub_10189D00(a1, (int)v7, v5);
}
