int __cdecl sub_1014CE90(int a1, int a2)
{
  _WORD *v2; // esi
  int v4; // edi
  int v5; // eax
  void *v6; // eax
  void *v7; // eax
  int v8; // eax

  v2 = sub_100F4840(0x20u);
  if ( v2 == nullptr )
  {
    sub_100F7360(16, 282, 65, (int)"crypto\\ec\\ec_pmeth.c", 46);
    return 0;
  }
  v2[6] = 511;
  *(_DWORD *)(a1 + 20) = v2;
  v4 = *(_DWORD *)(a2 + 20);
  if ( *(_DWORD *)v4 != 0 )
  {
    v5 = sub_10164C20(*(_DWORD *)v4);
    *(_DWORD *)v2 = v5;
    if ( v5 == 0 )
      return 0;
  }
  *((_DWORD *)v2 + 1) = *(_DWORD *)(v4 + 4);
  if ( *(_DWORD *)(v4 + 8) != 0 )
  {
    v6 = sub_1014A620(*(_DWORD **)(v4 + 8));
    *((_DWORD *)v2 + 2) = v6;
    if ( v6 == nullptr )
      return 0;
  }
  *((_BYTE *)v2 + 13) = *(_BYTE *)(v4 + 13);
  *((_DWORD *)v2 + 4) = *(_DWORD *)(v4 + 16);
  *((_DWORD *)v2 + 7) = *(_DWORD *)(v4 + 28);
  v7 = *(void **)(v4 + 20);
  if ( v7 != nullptr )
  {
    v8 = sub_10152A70(v7, *(_DWORD *)(v4 + 24), (int)"crypto\\ec\\ec_pmeth.c", 79);
    *((_DWORD *)v2 + 5) = v8;
    if ( v8 == 0 )
      return 0;
  }
  else
  {
    *((_DWORD *)v2 + 5) = 0;
  }
  *((_DWORD *)v2 + 6) = *(_DWORD *)(v4 + 24);
  return 1;
}
