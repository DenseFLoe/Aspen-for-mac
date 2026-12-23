int __cdecl sub_101F75B0(int a1, int a2, int a3, int a4)
{
  int i; // esi

  for ( i = a1; i != a2; a3 += 184 )
  {
    sub_101F75F0(a4, a3, i);
    i += 184;
  }
  return a3;
}
