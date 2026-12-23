int __cdecl sub_1014C5F0(int a1, _DWORD *a2)
{
  int v2; // eax
  int result; // eax
  int v4; // eax
  int v5; // eax

  v2 = *(_DWORD *)(a1 + 20);
  if ( *(_DWORD *)(a1 + 8) == 0 && *(_DWORD *)(v2 + 28) == 0 )
  {
    sub_100F7360(5, 113, 107, (int)"crypto\\dh\\dh_pmeth.c", 404);
    return 0;
  }
  v4 = *(_DWORD *)(v2 + 28);
  if ( v4 != 0 )
    v5 = sub_10168340(v4);
  else
    v5 = sub_1014AEB0();
  if ( v5 == 0 )
    return 0;
  sub_100F5810((int)a2, **(_DWORD **)a1, v5);
  if ( *(_DWORD *)(a1 + 8) == 0 )
    return sub_101668A0(a2[6]);
  result = sub_100F58F0(a2, *(_DWORD **)(a1 + 8));
  if ( result != 0 )
    return sub_101668A0(a2[6]);
  return result;
}
