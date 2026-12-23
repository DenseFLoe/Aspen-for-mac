int __cdecl sub_10147D60(int a1, int a2)
{
  int v2; // ecx

  v2 = a2;
  if ( a2 >= a1 )
    return v2;
  while ( v2 < 0x3FFFFFFF )
  {
    if ( v2 >= 715827882 )
      v2 = 0x3FFFFFFF;
    else
      v2 += v2 / 2;
    if ( v2 >= a1 )
      return v2;
  }
  return 0;
}
