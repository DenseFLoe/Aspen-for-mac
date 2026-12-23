int __cdecl sub_1015D940(int a1, int a2, int a3)
{
  int v3; // ecx
  int v5; // eax
  int v6; // ecx
  int i; // eax

  v3 = 1;
  if ( a2 < 0 )
    return -1;
  v5 = a3;
  if ( a3 >= 31 )
  {
    do
    {
      v5 >>= 7;
      ++v3;
    }
    while ( v5 > 0 );
  }
  if ( a1 == 2 )
  {
    v6 = v3 + 3;
  }
  else
  {
    v6 = v3 + 1;
    if ( a2 > 127 )
    {
      for ( i = a2; i > 0; i >>= 8 )
        ++v6;
    }
  }
  if ( v6 >= 0x7FFFFFFF - a2 )
    return -1;
  else
    return v6 + a2;
}
