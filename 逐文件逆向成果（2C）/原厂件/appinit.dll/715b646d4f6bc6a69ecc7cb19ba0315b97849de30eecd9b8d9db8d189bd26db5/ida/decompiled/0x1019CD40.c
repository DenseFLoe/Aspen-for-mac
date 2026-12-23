int __cdecl sub_1019CD40(int a1, int a2, int a3, int a4)
{
  int v5; // eax

  if ( a2 != 6 )
    return -1;
  v5 = sub_10141FA0(a1);
  if ( sub_1016D680(a4, v5) <= 0 )
    return 0;
  sub_101B5D00(a4);
  if ( sub_10141FA0(a1) >= 16 )
    sub_101B5D00(a4 + 8);
  if ( sub_10141FA0(a1) >= 24 )
    sub_101B5D00(a4 + 16);
  return 1;
}
