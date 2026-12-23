int __cdecl sub_10164EF0(int a1, int a2, int a3, int a4)
{
  int result; // eax
  int v5; // eax

  if ( a2 == 0 )
  {
    sub_100F7360(16, 111, 67, (int)"crypto\\ec\\ec_lib.c", 272);
    return 0;
  }
  if ( *(_DWORD *)(a1 + 4) == 0 )
  {
    v5 = sub_101655F0(a1);
    *(_DWORD *)(a1 + 4) = v5;
    if ( v5 == 0 )
      return 0;
  }
  if ( sub_101651E0(*(_DWORD *)(a1 + 4), a2) == 0 )
    return 0;
  if ( a3 != 0 )
  {
    result = sub_10153360(*(_DWORD *)(a1 + 8), a3);
    if ( result == 0 )
      return result;
  }
  else
  {
    sub_101538B0(*(_DWORD *)(a1 + 8), 0);
  }
  if ( a4 != 0 )
  {
    if ( sub_10153360(*(_DWORD *)(a1 + 12), a4) == 0 )
      return 0;
  }
  else
  {
    sub_101538B0(*(_DWORD *)(a1 + 12), 0);
  }
  if ( sub_10153550(*(_DWORD *)(a1 + 8)) )
    return sub_10165B20(a1);
  sub_101816E0(*(void **)(a1 + 88));
  *(_DWORD *)(a1 + 88) = 0;
  return 1;
}
