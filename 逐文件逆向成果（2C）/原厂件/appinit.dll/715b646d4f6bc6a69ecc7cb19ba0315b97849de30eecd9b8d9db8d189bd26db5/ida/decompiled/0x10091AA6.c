int __cdecl sub_10091AA6(char **a1, char **a2, int a3, int a4)
{
  int v6; // edi
  int v7; // eax
  char *v8; // eax
  char *v9; // ebp
  int v10; // eax
  int v11; // eax
  int v12; // [esp-18h] [ebp-28h]
  int v13; // [esp-18h] [ebp-28h]
  int v14; // [esp-14h] [ebp-24h]
  int v15; // [esp-14h] [ebp-24h]
  int v16; // [esp-10h] [ebp-20h]
  int v17; // [esp-10h] [ebp-20h]
  void *v18; // [esp+Ch] [ebp-4h]
  int v19; // [esp+14h] [ebp+4h]

  if ( a1 == nullptr
    || a2 == nullptr
    || a3 == 0
    || *(_DWORD *)(a3 + 20) == 0 && *(_DWORD *)(a3 + 8) != 0
    || *(_DWORD *)(a3 + 24) == 0 && *(_DWORD *)(a3 + 12) != 0 )
  {
    return 3501;
  }
  if ( sub_1000FABC() == 2 )
    return sub_100B48A6(a1, a3, a4 == 0);
  v18 = a1 + 7;
  v6 = sub_100B2021(*a1, a1 + 3, 16, *(_DWORD *)(*(_DWORD *)a3 + 8), 0, 0, a1 + 7);
  if ( v6 == 0 )
  {
    v7 = *(_DWORD *)(a3 + 8) + *(_DWORD *)(a3 + 12);
    v19 = v7;
    if ( v7 > 0 )
    {
      v8 = (char *)sub_10014645(v7 + 2);
      v9 = v8;
      if ( v8 != nullptr )
      {
        if ( *(_DWORD *)(a3 + 20) != 0 && *(_DWORD *)(a3 + 8) != 0 )
          memmove(v8, *(const void **)(a3 + 20), *(_DWORD *)(a3 + 8));
        if ( *(_DWORD *)(a3 + 24) != 0 && *(_DWORD *)(a3 + 12) != 0 )
          memmove(&v9[*(_DWORD *)(a3 + 8)], *(const void **)(a3 + 24), *(_DWORD *)(a3 + 12));
        v16 = *(_DWORD *)a3;
        v14 = (int)(a1 + 21);
        v12 = (int)(a1 + 7);
        if ( a4 == 1 )
          v10 = sub_100B216D(v12, v14, v16, v9, v19);
        else
          v10 = sub_100B25DC(v12, v14, v16, v9, v19);
        v6 = v10;
        if ( v10 == 0 )
        {
          v6 = sub_1009200C((int)a1, *(void **)a3, 0);
          if ( v6 == 0 )
          {
            v6 = sub_100B2021(*a2, a2 + 3, 16, *(_DWORD *)(*(_DWORD *)a3 + 8), 0, 0, a2 + 7);
            if ( v6 == 0 )
            {
              if ( *(_DWORD *)(a3 + 20) != 0 && *(_DWORD *)(a3 + 8) != 0 )
                memmove(v9, *(const void **)(a3 + 20), *(_DWORD *)(a3 + 8));
              if ( *(_DWORD *)(a3 + 24) != 0 && *(_DWORD *)(a3 + 12) != 0 )
                memmove(&v9[*(_DWORD *)(a3 + 8)], *(const void **)(a3 + 24), *(_DWORD *)(a3 + 12));
              v17 = *(_DWORD *)a3;
              v15 = (int)(a2 + 21);
              v13 = (int)(a2 + 7);
              if ( a4 == 1 )
                v11 = sub_100B216D(v13, v15, v17, v9, v19);
              else
                v11 = sub_100B25DC(v13, v15, v17, v9, v19);
              v6 = v11;
            }
          }
        }
        free(v9);
      }
      else
      {
        v6 = 3509;
      }
    }
  }
  sub_100B275B(a2 + 7);
  sub_100B275B(v18);
  return v6;
}
