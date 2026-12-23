int __cdecl sub_10030D45(int a1, int a2, int a3, _DWORD *a4)
{
  int v4; // esi
  int v5; // edi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  int v10; // eax
  int v11; // eax
  int (__cdecl **v12)(_DWORD, int, int, int *); // eax
  int v13; // eax

  v4 = a1;
  v5 = a2;
  *(_DWORD *)(a1 + 264) = sub_10030D45;
  *(_DWORD *)(v4 + 272) = v5;
  while ( 1 )
  {
    v12 = *(int (__cdecl ***)(_DWORD, int, int, int *))(v4 + 144);
    a1 = 0;
    v13 = (*v12)(v12, v5, a3, &a1);
    v9 = a1;
    *(_DWORD *)(v4 + 276) = a1;
    if ( v13 <= 0 )
      break;
    v6 = v13 - 11;
    if ( v6 == 0 )
    {
      v8 = sub_10032515(v4, *(_DWORD *)(v4 + 144), v5, v9);
LABEL_9:
      if ( v8 == 0 )
        return 1;
      goto LABEL_10;
    }
    v7 = v6 - 2;
    if ( v7 == 0 )
    {
      v8 = sub_1003231F(v4, *(_DWORD *)(v4 + 144), v5, v9);
      goto LABEL_9;
    }
    if ( v7 != 2 )
      return 9;
    if ( *(_DWORD *)(v4 + 80) != 0 )
    {
      sub_1003240B(v4, *(_DWORD *)(v4 + 144), v5, v9);
LABEL_10:
      v9 = a1;
    }
    v10 = *(_DWORD *)(v4 + 464) - 1;
    v5 = v9;
    *(_DWORD *)(v4 + 272) = v9;
    v11 = v10 - 1;
    if ( v11 == 0 )
      return 35;
    if ( v11 == 1 )
      goto LABEL_30;
  }
  switch ( v13 )
  {
    case 0:
      *(_DWORD *)(v4 + 272) = v9;
      return 4;
    case -15:
      if ( *(_DWORD *)(v4 + 80) != 0 )
      {
        sub_1003240B(v4, *(_DWORD *)(v4 + 144), v5, v9);
        if ( *(_DWORD *)(v4 + 464) == 2 )
          return 35;
        v9 = a1;
      }
LABEL_30:
      *a4 = v9;
      return 0;
    case -4:
LABEL_26:
      *a4 = v5;
      return 0;
    case -2:
      if ( *(_BYTE *)(v4 + 468) != 0 )
        return 6;
      goto LABEL_26;
    case -1:
      if ( *(_BYTE *)(v4 + 468) == 0 )
        goto LABEL_26;
      return 5;
    default:
      return 9;
  }
}
