int __cdecl sub_10155450(int a1, int a2, _DWORD *a3, int a4)
{
  int v5; // eax

  if ( *a3 != 0 && a3[1] != 0 )
  {
    if ( a3[5] == -1 )
    {
      a3[5] = 0;
    }
    else if ( sub_10155900(a3, a4) == 0 )
    {
      return 0;
    }
    if ( a2 != 0 && sub_10153360(a2, a3[1]) == 0 )
      return 0;
    v5 = a3[7];
    if ( v5 != 0 )
      return sub_10181AD0(a1, a1, *a3, v5, a4);
    else
      return sub_101857A0(a1, a1, *a3, a3[3], a4);
  }
  else
  {
    sub_100F7360(3, 100, 107, (int)"crypto\\bn\\bn_blind.c", 141);
    return 0;
  }
}
