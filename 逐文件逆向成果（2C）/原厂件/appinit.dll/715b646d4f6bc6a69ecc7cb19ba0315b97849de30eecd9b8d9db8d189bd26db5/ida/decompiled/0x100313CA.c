int __cdecl sub_100313CA(int a1)
{
  char v2; // bl
  int v4; // ecx
  int v5; // edi
  int v6; // ebx
  int v7; // eax
  _BYTE *i; // edi
  int v9; // eax
  int v10; // ecx
  int v11; // edi
  int v12; // ebx
  int v13; // eax
  int v14; // ebp
  int v15; // eax
  _BYTE *j; // edi
  int v17; // eax
  _BYTE **v18; // edi
  int v19; // [esp+10h] [ebp-8h] BYREF
  int v20; // [esp+14h] [ebp-4h]
  int *v21; // [esp+1Ch] [ebp+4h]

  v2 = 0;
  v21 = *(int **)(a1 + 340);
  if ( v21[34] == 0 )
  {
LABEL_12:
    v7 = v21[17];
    v19 = v21[15];
    v20 = v19 + 4 * v7;
    while ( 1 )
    {
      v13 = sub_100324A4(&v19);
      v14 = v13;
      if ( v13 == 0 )
        break;
      if ( *(_DWORD *)(v13 + 4) != 0 )
      {
        if ( v2 != 0 )
        {
          if ( *(_DWORD *)(a1 + 412) == *(_DWORD *)(a1 + 408) && (unsigned __int8)sub_10031698(a1 + 400) == 0 )
            return 0;
          *(_BYTE *)(*(_DWORD *)(a1 + 412))++ = 12;
        }
        for ( i = *(_BYTE **)v14; ; ++i )
        {
          v9 = *(_DWORD *)(a1 + 412);
          if ( *i == 0 )
            break;
          if ( v9 == *(_DWORD *)(a1 + 408) && (unsigned __int8)sub_10031698(a1 + 400) == 0 )
            return 0;
          *(_BYTE *)(*(_DWORD *)(a1 + 412))++ = *i;
        }
        if ( v9 == *(_DWORD *)(a1 + 408) && (unsigned __int8)sub_10031698(a1 + 400) == 0 )
          return 0;
        *(_BYTE *)(*(_DWORD *)(a1 + 412))++ = 61;
        v10 = *(_DWORD *)(a1 + 412);
        v11 = *(_DWORD *)(*(_DWORD *)(v14 + 4) + 20);
        if ( *(_BYTE *)(a1 + 456) != 0 )
          --v11;
        v12 = 0;
        if ( v11 > 0 )
        {
          while ( v10 != *(_DWORD *)(a1 + 408) || (unsigned __int8)sub_10031698(a1 + 400) != 0 )
          {
            *(_BYTE *)(*(_DWORD *)(a1 + 412))++ = *(_BYTE *)(v12 + *(_DWORD *)(*(_DWORD *)(v14 + 4) + 16));
            v10 = *(_DWORD *)(a1 + 412);
            if ( ++v12 >= v11 )
              goto LABEL_31;
          }
          return 0;
        }
LABEL_31:
        v2 = 1;
      }
    }
    v15 = v21[2];
    v19 = *v21;
    v20 = v19 + 4 * v15;
    while ( 1 )
    {
      v17 = sub_100324A4(&v19);
      v18 = (_BYTE **)v17;
      if ( v17 == 0 )
        break;
      if ( *(_BYTE *)(v17 + 32) != 0 )
      {
        if ( v2 != 0 )
        {
          if ( *(_DWORD *)(a1 + 412) == *(_DWORD *)(a1 + 408) && (unsigned __int8)sub_10031698(a1 + 400) == 0 )
            return 0;
          *(_BYTE *)(*(_DWORD *)(a1 + 412))++ = 12;
        }
        for ( j = *v18; *j != 0; ++j )
        {
          if ( *(_DWORD *)(a1 + 412) == *(_DWORD *)(a1 + 408) && (unsigned __int8)sub_10031698(a1 + 400) == 0 )
            return 0;
          *(_BYTE *)(*(_DWORD *)(a1 + 412))++ = *j;
        }
        v2 = 1;
      }
    }
    if ( *(_DWORD *)(a1 + 412) != *(_DWORD *)(a1 + 408) || (unsigned __int8)sub_10031698(a1 + 400) != 0 )
    {
      *(_BYTE *)(*(_DWORD *)(a1 + 412))++ = 0;
      return *(_DWORD *)(a1 + 416);
    }
    return 0;
  }
  if ( *(_DWORD *)(a1 + 412) == *(_DWORD *)(a1 + 408) && (unsigned __int8)sub_10031698(a1 + 400) == 0 )
    return 0;
  *(_BYTE *)(*(_DWORD *)(a1 + 412))++ = 61;
  v4 = *(_DWORD *)(a1 + 412);
  v5 = *(_DWORD *)(v21[34] + 20);
  if ( *(_BYTE *)(a1 + 456) != 0 )
    --v5;
  v6 = 0;
  if ( v5 <= 0 )
  {
LABEL_11:
    v2 = 1;
    goto LABEL_12;
  }
  while ( v4 != *(_DWORD *)(a1 + 408) || (unsigned __int8)sub_10031698(a1 + 400) != 0 )
  {
    *(_BYTE *)(*(_DWORD *)(a1 + 412))++ = *(_BYTE *)(v6 + *(_DWORD *)(v21[34] + 16));
    v4 = *(_DWORD *)(a1 + 412);
    if ( ++v6 >= v5 )
      goto LABEL_11;
  }
  return 0;
}
