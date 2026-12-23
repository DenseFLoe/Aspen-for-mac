int __cdecl sub_1014BC70(int a1, int a2)
{
  void **v2; // eax
  void **v3; // esi

  v2 = (void **)sub_1014B6A0();
  v3 = v2;
  if ( v2 == nullptr )
    return 0;
  if ( sub_1014B5B0((int)v2, *(int **)(a1 + 20)) == 0 )
  {
    sub_1014B640(v3);
    return 0;
  }
  sub_100F5810(a2, 894, (int)v3);
  return 1;
}
