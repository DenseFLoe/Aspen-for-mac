char __cdecl sub_10067A85(int a1)
{
  if ( a1 < 0 )
    return 0;
  if ( a1 < 26 )
    return a1 + 65;
  if ( a1 >= 34 )
    return 0;
  else
    return a1 + 24;
}
