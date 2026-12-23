int __cdecl sub_10238510(int a1, unsigned int a2)
{
  unsigned int i; // esi

  if ( a1 == 0 || a2 == 0 )
    return 2;
  for ( i = 0; i < a2; ++i )
    *(_BYTE *)(i + a1) = sub_1023F100();
  return 1;
}
