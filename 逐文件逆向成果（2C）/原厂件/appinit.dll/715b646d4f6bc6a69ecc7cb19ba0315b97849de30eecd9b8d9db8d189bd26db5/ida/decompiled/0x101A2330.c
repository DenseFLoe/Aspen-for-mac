int __cdecl sub_101A2330(int a1, int a2, int a3, int a4)
{
  int v4; // esi
  int v5; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // [esp-4h] [ebp-Ch]
  int v11; // [esp-4h] [ebp-Ch]

  v4 = sub_10141F70(a1);
  if ( *(_DWORD *)(v4 + 284) != 0 )
  {
    v10 = sub_100F6140(a1);
    v5 = sub_10141F90(a1);
    (*(void (__cdecl **)(int, int, int, int, int, int))(v4 + 284))(a3, a2, a4, v4, v5, v10);
    return 1;
  }
  else
  {
    v7 = sub_100F6140(a1);
    v11 = *(_DWORD *)(v4 + 280);
    if ( v7 != 0 )
    {
      v8 = sub_10141F90(a1);
      ((void (__cdecl *)(int, int, int, int, int, int))loc_101BCE30)(a3, a2, a4, v4, v8, v11);
    }
    else
    {
      v9 = sub_10141F90(a1);
      ((void (__cdecl *)(int, int, int, int, int, int))loc_101BCB90)(a3, a2, a4, v4, v9, v11);
    }
    return 1;
  }
}
