int __cdecl sub_10035657(int a1, int a2, int a3, int a4)
{
  int v4; // edi
  int v5; // esi
  int *v6; // ebx
  int i; // ebp
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // ebp
  _BYTE v17[4]; // [esp+Ch] [ebp-8h] BYREF
  int v18; // [esp+10h] [ebp-4h]

  v4 = a1;
  v5 = 0;
  v6 = (int *)(*(_DWORD *)(a1 + 340) + 104);
  if ( *v6 == 0 && sub_10031698((int *)(*(_DWORD *)(a1 + 340) + 104)) == 0 )
    return 1;
  for ( i = a3; ; i = a1 )
  {
    v9 = (*(int (__cdecl **)(int, int, int, int *))(a2 + 16))(a2, i, a4, &a1);
    if ( v9 <= 6 )
    {
      switch ( v9 )
      {
        case 0:
          if ( a2 == *(_DWORD *)(v4 + 144) )
            *(_DWORD *)(v4 + 272) = a1;
          return 4;
        case 6:
          goto LABEL_24;
        case -4:
          return v5;
        case -3:
          a1 = i + *(_DWORD *)(a2 + 64);
LABEL_10:
          if ( v6[2] == v6[3] && sub_10031698(v6) == 0 )
            return 1;
          *(_BYTE *)v6[3]++ = 10;
          continue;
        case -1:
          if ( a2 == *(_DWORD *)(v4 + 144) )
            *(_DWORD *)(v4 + 272) = i;
          return 4;
        default:
LABEL_38:
          if ( a2 == *(_DWORD *)(v4 + 144) )
            *(_DWORD *)(v4 + 272) = i;
          return 23;
      }
    }
    v10 = v9 - 7;
    if ( v10 == 0 )
      goto LABEL_10;
    v11 = v10 - 2;
    if ( v11 == 0 )
    {
LABEL_24:
      if ( sub_10030FF1(v6, a2, i, a1) == 0 )
        return 1;
      continue;
    }
    v12 = v11 - 1;
    if ( v12 != 0 )
    {
      if ( v12 == 18 )
      {
        *(_DWORD *)(v4 + 272) = i;
        return 10;
      }
      goto LABEL_38;
    }
    v13 = (*(int (__cdecl **)(int, int))(a2 + 40))(a2, i);
    if ( v13 < 0 )
      break;
    v14 = sub_1006D003(v13, v17);
    v18 = v14;
    if ( v14 == 0 )
      break;
    v15 = 0;
    if ( v14 > 0 )
    {
      while ( v6[2] != v6[3] || sub_10031698(v6) != 0 )
      {
        *(_BYTE *)v6[3]++ = v17[v15];
        if ( ++v15 >= v18 )
          goto LABEL_13;
      }
      return 1;
    }
LABEL_13:
    ;
  }
  if ( a2 == *(_DWORD *)(v4 + 144) )
    *(_DWORD *)(v4 + 272) = i;
  return 14;
}
