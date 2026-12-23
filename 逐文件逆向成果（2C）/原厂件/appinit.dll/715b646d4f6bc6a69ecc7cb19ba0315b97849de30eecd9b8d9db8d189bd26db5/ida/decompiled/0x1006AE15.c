int __cdecl sub_1006AE15(int a1, int a2, int a3, int a4)
{
  int v5; // esi
  int v6; // ecx
  _BYTE *v7; // edi
  _BYTE *i; // eax
  unsigned int v9; // eax
  _BYTE *v11; // eax
  bool v12; // zf
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  int v18; // [esp+10h] [ebp-4h]
  _BYTE *v19; // [esp+1Ch] [ebp+8h]

  v5 = 0;
  v18 = 0;
  v6 = 1;
  v7 = (_BYTE *)(a2 + 1);
  for ( i = (_BYTE *)(a2 + 2); ; i = v11 + 1 )
  {
    v19 = i;
    v9 = *(unsigned __int8 *)((unsigned __int8)*v7 + a1 + 72);
    if ( v9 > 0xC )
      break;
    switch ( v9 )
    {
      case 0xCu:
        if ( v6 != 2 )
        {
          if ( v5 < a3 )
            *(_DWORD *)(a4 + 4) = v19;
          v6 = 2;
          v18 = 12;
          goto LABEL_65;
        }
        v12 = v18 == 12;
LABEL_61:
        if ( v12 )
        {
          v6 = 0;
          if ( v5 < a3 )
            *(_DWORD *)(a4 + 8) = v7;
          ++v5;
          a4 += 16;
        }
        goto LABEL_65;
      case 3u:
        goto LABEL_15;
      case 5u:
        if ( v6 == 0 )
        {
          if ( v5 < a3 )
          {
            *(_DWORD *)a4 = v7;
            *(_BYTE *)(a4 + 12) = 1;
          }
          v6 = 1;
        }
        ++v7;
        v11 = v19 + 1;
        break;
      case 6u:
        if ( v6 == 0 )
        {
          if ( v5 < a3 )
          {
            *(_DWORD *)a4 = v7;
            *(_BYTE *)(a4 + 12) = 1;
          }
          v6 = 1;
        }
        v7 += 2;
        v11 = v19 + 2;
        break;
      case 7u:
        if ( v6 == 0 )
        {
          if ( v5 < a3 )
          {
            *(_DWORD *)a4 = v7;
            *(_BYTE *)(a4 + 12) = 1;
          }
          v6 = 1;
        }
        v7 += 3;
        v11 = v19 + 3;
        break;
      default:
        if ( *(unsigned __int8 *)((unsigned __int8)*v7 + a1 + 72) <= 8u )
          goto LABEL_65;
        if ( *(unsigned __int8 *)((unsigned __int8)*v7 + a1 + 72) > 0xAu )
          goto LABEL_10;
        if ( v6 == 1 )
          goto LABEL_13;
        if ( v6 != 2 )
          goto LABEL_65;
LABEL_15:
        v11 = v19;
        if ( v5 < a3 )
          *(_BYTE *)(a4 + 12) = 0;
        break;
    }
LABEL_66:
    ++v7;
  }
  v13 = v9 - 13;
  if ( v13 == 0 )
  {
    if ( v6 != 2 )
    {
      if ( v5 < a3 )
        *(_DWORD *)(a4 + 4) = v19;
      v6 = 2;
      v18 = 13;
      goto LABEL_65;
    }
    v12 = v18 == 13;
    goto LABEL_61;
  }
  v14 = v13 - 4;
  if ( v14 != 0 )
  {
    v15 = v14 - 4;
    if ( v15 != 0 )
    {
      v16 = v15 - 1;
      if ( (v16 == 0 || (v17 = v16 - 2) == 0 || v17 == 5) && v6 == 0 )
      {
        if ( v5 < a3 )
        {
          *(_DWORD *)a4 = v7;
          *(_BYTE *)(a4 + 12) = 1;
        }
        v6 = 1;
      }
    }
    else if ( v6 == 1 )
    {
LABEL_13:
      v6 = 0;
    }
    else if ( v6 == 2
           && v5 < a3
           && *(_BYTE *)(a4 + 12) != 0
           && (v7 == *(_BYTE **)(a4 + 4)
            || *v7 != 32
            || *v19 == 32
            || *(unsigned __int8 *)((unsigned __int8)*v19 + a1 + 72) == v18) )
    {
      *(_BYTE *)(a4 + 12) = 0;
    }
LABEL_65:
    v11 = v19;
    goto LABEL_66;
  }
LABEL_10:
  if ( v6 == 2 )
    goto LABEL_65;
  return v5;
}
