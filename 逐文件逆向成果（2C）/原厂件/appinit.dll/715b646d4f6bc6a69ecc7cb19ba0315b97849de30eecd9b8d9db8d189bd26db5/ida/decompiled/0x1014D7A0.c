int __cdecl sub_1014D7A0(int a1, _DWORD *a2)
{
  int *v2; // ebx
  int v4; // eax
  char *v5; // esi
  int v6; // eax

  v2 = *(int **)(a1 + 20);
  if ( *(_DWORD *)(a1 + 8) == 0 && *v2 == 0 )
  {
    sub_100F7360(16, 199, 139, (int)"crypto\\ec\\ec_pmeth.c", 416);
    return 0;
  }
  v4 = sub_1014A7A0();
  v5 = (char *)v4;
  if ( v4 == 0 )
    return 0;
  if ( !sub_100F5810((int)a2, 408, v4) )
  {
    sub_1014A660(v5);
    return 0;
  }
  if ( *(_DWORD *)(a1 + 8) != 0 )
    v6 = sub_100F58F0(a2, *(_DWORD **)(a1 + 8));
  else
    v6 = sub_1014A970((void **)v5, *v2);
  if ( v6 == 0 )
    return 0;
  return sub_1014A700(v5);
}
