int __cdecl sub_10188B50(_DWORD *a1, _DWORD *a2, int a3, _DWORD *a4, int a5)
{
  int v6; // ebx

  if ( sub_101535C0((int)a4) )
  {
    sub_100F7360(3, 107, 103, (int)"crypto\\bn\\bn_div.c", 215);
    return 0;
  }
  else if ( *(_DWORD *)(*a4 + 4 * a4[1] - 4) != 0 )
  {
    v6 = sub_10188BF0(a1, a2, a3, a4, a5);
    if ( v6 != 0 )
    {
      if ( a1 != nullptr )
        sub_10153BE0(a1);
      if ( a2 != nullptr )
        sub_10153BE0(a2);
    }
    return v6;
  }
  else
  {
    sub_100F7360(3, 107, 107, (int)"crypto\\bn\\bn_div.c", 225);
    return 0;
  }
}
