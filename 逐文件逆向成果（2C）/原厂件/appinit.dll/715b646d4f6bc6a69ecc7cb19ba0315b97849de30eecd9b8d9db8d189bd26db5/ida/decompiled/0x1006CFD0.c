int __cdecl sub_1006CFD0(int a1)
{
  int v2; // esi

  if ( a1 == 0 )
    return 6;
  v2 = 0;
  while ( sub_1006F994(a1, off_102F1770[v2]) == 0 )
  {
    if ( ++v2 >= 6 )
      return -1;
  }
  return v2;
}
