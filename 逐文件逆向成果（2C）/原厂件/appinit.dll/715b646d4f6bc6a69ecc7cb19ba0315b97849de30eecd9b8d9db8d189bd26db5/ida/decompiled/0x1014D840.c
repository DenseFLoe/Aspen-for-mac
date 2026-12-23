int __cdecl sub_1014D840(_DWORD *a1, void *a2, int *a3)
{
  int v3; // ecx
  int v4; // eax
  size_t v5; // esi
  int v6; // eax
  int v8; // eax
  int v9; // eax

  v3 = a1[2];
  if ( v3 != 0 && (v4 = a1[3]) != 0 )
  {
    v5 = *(_DWORD *)(a1[5] + 8);
    if ( v5 == 0 )
      v5 = *(_DWORD *)(v3 + 24);
    if ( a2 != nullptr )
    {
      v8 = sub_10035C10(*(_DWORD *)(v4 + 24));
      v9 = sub_101662A0(a2, *a3, v8, v5, 0);
      if ( v9 > 0 )
      {
        *a3 = v9;
        return 1;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      v6 = sub_1001A940(v5);
      *a3 = (sub_10164D80(v6) + 7) / 8;
      return 1;
    }
  }
  else
  {
    sub_100F7360(16, 217, 140, (int)"crypto\\ec\\ec_pmeth.c", 160);
    return 0;
  }
}
