int __cdecl sub_1004C85D(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v6; // eax

  v6 = sub_1004913C(a1, a2, a3, 0, a6);
  if ( a4 != 0 )
  {
    if ( v6 != 0 )
      return -1;
    v6 = sub_1004913C(a1, a2, a3, a4, a5 - a6);
  }
  if ( v6 != 0 )
    return -1;
  return 0;
}
