int __cdecl sub_1003182B(int *a1, int a2, int a3, int a4)
{
  if ( sub_10030FF1(a1, a2, a3, a4) == 0 || a1[3] == a1[2] && sub_10031698(a1) == 0 )
    return 0;
  *(_BYTE *)a1[3]++ = 0;
  return a1[4];
}
