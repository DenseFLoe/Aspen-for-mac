int __cdecl sub_1006B576(int a1, int a2, int a3, int a4)
{
  int v4; // edx
  int v5; // ebp
  int v6; // edi
  int v7; // ecx
  char *v8; // esi
  char *i; // eax
  unsigned __int8 v10; // al
  int v11; // eax
  char *v13; // eax
  bool v14; // zf
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  char v21; // bl
  int v22; // eax
  int v23; // eax
  int v24; // [esp+10h] [ebp-Ch]
  char v25; // [esp+14h] [ebp-8h]
  signed __int8 v26; // [esp+18h] [ebp-4h]
  char *v27; // [esp+24h] [ebp+8h]

  v4 = a4;
  v5 = a3;
  v6 = 0;
  v24 = 0;
  v7 = 1;
  v8 = (char *)(a2 + 2);
  for ( i = (char *)(a2 + 4); ; i = v13 + 2 )
  {
    v27 = i;
    v25 = *v8;
    v10 = v8[1];
    v26 = v10;
    if ( *v8 != 0 )
    {
      v11 = sub_1006FA03(v25, v10);
    }
    else
    {
      v11 = *(unsigned __int8 *)(v10 + a1 + 72);
      v5 = a3;
    }
    if ( v11 > 12 )
      break;
    switch ( v11 )
    {
      case 12:
        if ( v7 != 2 )
        {
          if ( v6 < v5 )
            *(_DWORD *)(v4 + 4) = v27;
          v7 = 2;
          v24 = 12;
          goto LABEL_73;
        }
        v14 = v24 == 12;
LABEL_69:
        if ( v14 )
        {
          v7 = 0;
          if ( v6 < v5 )
            *(_DWORD *)(v4 + 8) = v8;
          ++v6;
          v4 += 16;
        }
        goto LABEL_73;
      case 3:
        goto LABEL_18;
      case 5:
        goto LABEL_30;
      case 6:
        if ( v7 == 0 )
        {
          if ( v6 < v5 )
          {
            *(_DWORD *)v4 = v8;
            *(_BYTE *)(v4 + 12) = 1;
          }
          v7 = 1;
        }
        ++v8;
        v13 = v27 + 1;
        break;
      case 7:
        if ( v7 == 0 )
        {
          if ( v6 < v5 )
          {
            *(_DWORD *)v4 = v8;
            *(_BYTE *)(v4 + 12) = 1;
          }
          v7 = 1;
        }
        v8 += 2;
        v13 = v27 + 2;
        break;
      default:
        if ( v11 <= 8 )
          goto LABEL_73;
        if ( v11 > 10 )
          goto LABEL_13;
        if ( v7 == 1 )
          goto LABEL_16;
        if ( v7 != 2 )
          goto LABEL_73;
LABEL_18:
        v13 = v27;
        if ( v6 < v5 )
          *(_BYTE *)(v4 + 12) = 0;
        break;
    }
LABEL_74:
    v8 += 2;
  }
  v15 = v11 - 13;
  if ( v15 == 0 )
  {
    if ( v7 != 2 )
    {
      if ( v6 < v5 )
        *(_DWORD *)(v4 + 4) = v27;
      v7 = 2;
      v24 = 13;
      goto LABEL_73;
    }
    v14 = v24 == 13;
    goto LABEL_69;
  }
  v16 = v15 - 4;
  if ( v16 != 0 )
  {
    v17 = v16 - 4;
    if ( v17 != 0 )
    {
      v18 = v17 - 1;
      if ( v18 == 0 || (v19 = v18 - 2) == 0 || v19 == 5 )
      {
LABEL_30:
        if ( v7 == 0 )
        {
          if ( v6 < v5 )
          {
            *(_DWORD *)v4 = v8;
            *(_BYTE *)(v4 + 12) = 1;
          }
          v7 = 1;
        }
      }
    }
    else if ( v7 == 1 )
    {
LABEL_16:
      v7 = 0;
    }
    else if ( v7 == 2 && v6 < v5 && *(_BYTE *)(v4 + 12) != 0 )
    {
      if ( v8 == *(char **)(v4 + 4)
        || (v25 != 0 ? (v20 = -1) : (v20 = v26),
            v20 != 32
         || ((v21 = *v27, *v27 != 0) ? (v22 = -1) : (v22 = v8[3]),
             v22 == 32
          || (v21 != 0
            ? (v23 = sub_1006FA03(v21, v8[3]))
            : (v23 = *(unsigned __int8 *)((unsigned __int8)v8[3] + a1 + 72)),
              v23 == v24))) )
      {
        *(_BYTE *)(v4 + 12) = 0;
      }
    }
LABEL_73:
    v13 = v27;
    goto LABEL_74;
  }
LABEL_13:
  if ( v7 == 2 )
    goto LABEL_73;
  return v6;
}
