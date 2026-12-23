int __cdecl sub_10050E6B(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  int result; // eax
  int v10; // eax
  int v11; // [esp+0h] [ebp-4h] BYREF

  v11 = 0;
  sub_1005597D(&v11);
  if ( v11 >= 100 )
    return 811;
  v10 = sub_101F47F0();
  if ( v10 != 0 && v10 != -100 )
    return 0;
  sub_100558DF();
  sub_100551CA(a9);
  sub_10054175(a9, a1, a2, a3, a4);
  result = sub_10054093(a9, a5, a6, a7, a8);
  if ( result == 0 )
    return sub_10055946(a9, 1);
  return result;
}
