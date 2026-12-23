int __cdecl sub_10032515(int a1, int a2, int a3, int a4)
{
  int v6; // esi
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // esi
  int v11; // [esp-10h] [ebp-18h]
  int v12; // [esp+4h] [ebp-4h]
  int v13; // [esp+Ch] [ebp+4h]

  if ( *(_DWORD *)(a1 + 64) != 0 )
  {
    v6 = a3 + 2 * *(_DWORD *)(a2 + 64);
    v7 = (*(int (__cdecl **)(int, int))(a2 + 28))(a2, v6);
    v13 = v6 + v7;
    v12 = sub_1003182B((int *)(a1 + 400), a2, v6, v6 + v7);
    if ( v12 != 0
      && (*(_DWORD *)(a1 + 416) = *(_DWORD *)(a1 + 412),
          v11 = a4 - 2 * *(_DWORD *)(a2 + 64),
          v8 = (*(int (__cdecl **)(int, int))(a2 + 32))(a2, v13),
          v9 = sub_1003182B((int *)(a1 + 400), a2, v8, v11),
          v10 = v9,
          v9 != 0) )
    {
      sub_10035A65(v9);
      (*(void (__cdecl **)(_DWORD, int, int))(a1 + 64))(*(_DWORD *)(a1 + 4), v12, v10);
      sub_10031094(a1 + 400);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    if ( *(_DWORD *)(a1 + 80) != 0 )
      sub_1003240B(a1, a2, a3, a4);
    return 1;
  }
}
