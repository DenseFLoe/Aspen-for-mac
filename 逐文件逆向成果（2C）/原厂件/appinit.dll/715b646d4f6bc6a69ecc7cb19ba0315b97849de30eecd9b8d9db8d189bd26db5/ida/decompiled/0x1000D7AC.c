int __cdecl sub_1000D7AC(int a1, int a2)
{
  int v2; // esi

  v2 = a1;
  if ( sub_100224D0(a1) != 0 )
    return 0;
  while ( sub_10022532(v2) == 0 || *(_DWORD *)sub_10022532(v2) != a2 )
  {
    v2 = sub_100225FE(v2);
    if ( sub_100224D0(v2) != 0 )
      return 0;
  }
  return sub_10022532(v2);
}
