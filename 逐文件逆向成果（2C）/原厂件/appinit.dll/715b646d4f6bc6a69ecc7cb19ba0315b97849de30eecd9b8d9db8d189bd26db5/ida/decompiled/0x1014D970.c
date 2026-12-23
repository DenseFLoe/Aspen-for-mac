int __cdecl sub_1014D970(int a1, int a2)
{
  _DWORD *v2; // esi
  int v4; // edi
  int v5; // eax
  void *v6; // eax

  v2 = sub_100F4840(0x14u);
  if ( v2 == nullptr )
  {
    sub_100F7360(53, 111, 65, (int)"crypto\\sm2\\sm2_pmeth.c", 37);
    return 0;
  }
  *(_DWORD *)(a1 + 20) = v2;
  v4 = *(_DWORD *)(a2 + 20);
  if ( *(_DWORD *)v4 != 0 )
  {
    v5 = sub_10164C20(*(_DWORD *)v4);
    *v2 = v5;
    if ( v5 == 0 )
    {
      sub_1014D930(a1);
      return 0;
    }
  }
  if ( *(_DWORD *)(v4 + 8) != 0 )
  {
    v6 = sub_100F45E0(*(_DWORD *)(v4 + 12));
    v2[2] = v6;
    if ( v6 == nullptr )
    {
      sub_100F7360(53, 115, 65, (int)"crypto\\sm2\\sm2_pmeth.c", 75);
      sub_1014D930(a1);
      return 0;
    }
    memmove(v6, *(const void **)(v4 + 8), *(_DWORD *)(v4 + 12));
  }
  v2[3] = *(_DWORD *)(v4 + 12);
  v2[4] = *(_DWORD *)(v4 + 16);
  v2[1] = *(_DWORD *)(v4 + 4);
  return 1;
}
