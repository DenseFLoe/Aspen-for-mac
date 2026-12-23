int __cdecl sub_100568A3(int a1, int a2, unsigned int a3, int a4)
{
  int v4; // ecx
  unsigned int i; // edx

  v4 = 0;
  for ( i = 0; i < a3; ++i )
    v4 += i + *(char *)(i + a2);
  return ~(a4 ^ v4);
}
