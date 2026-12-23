int __cdecl sub_1004D25E(int a1, char *Str1, int a3, int a4, int a5)
{
  int v5; // eax

  v5 = sub_1004B794(a1, Str1, 0, a5);
  if ( a3 != 0 )
  {
    if ( v5 != 0 )
      return -1;
    v5 = sub_1004B794(a1, Str1, a3, a4 - a5);
  }
  if ( v5 != 0 )
    return -1;
  return 0;
}
