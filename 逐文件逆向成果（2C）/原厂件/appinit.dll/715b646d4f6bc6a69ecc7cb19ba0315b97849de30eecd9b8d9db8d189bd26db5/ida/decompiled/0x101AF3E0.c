int __cdecl sub_101AF3E0(int a1, int a2, int a3, _DWORD *a4, int a5)
{
  int v5; // esi
  int v6; // edi
  void *v7; // eax
  void *v8; // ebx
  int v9; // eax

  v5 = 0;
  v6 = sub_10153680(a4) + 1;
  v7 = sub_100F45E0(4 * v6);
  v8 = v7;
  if ( v7 != nullptr )
  {
    v9 = sub_101AFC40(a4, v7, v6);
    v5 = v9;
    if ( v9 != 0 && v9 <= v6 )
      v5 = sub_101AF480(a1, a2, a3, v8, a5);
    else
      sub_100F7360(3, 133, 106, (int)"crypto\\bn\\bn_gf2m.c", 478);
  }
  sub_100F4610(v8);
  return v5;
}
