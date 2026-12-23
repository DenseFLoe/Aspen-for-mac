int __cdecl sub_1014CDE0(int a1, _DWORD *a2)
{
  int result; // eax
  int v3; // eax

  if ( *(_DWORD *)(a1 + 8) == 0 )
  {
    sub_100F7360(10, 121, 107, (int)"crypto\\dsa\\dsa_pmeth.c", 229);
    return 0;
  }
  v3 = sub_1014B300();
  if ( v3 == 0 )
    return 0;
  sub_100F5810((int)a2, 116, v3);
  result = sub_100F58F0(a2, *(_DWORD **)(a1 + 8));
  if ( result != 0 )
    return sub_10169AA0(a2[6]);
  return result;
}
