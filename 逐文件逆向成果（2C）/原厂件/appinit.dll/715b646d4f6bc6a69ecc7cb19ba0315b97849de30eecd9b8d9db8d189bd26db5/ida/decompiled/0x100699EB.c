int __cdecl sub_100699EB(int a1, int a2, int a3, int a4)
{
  int v4; // esi
  int v5; // ecx
  unsigned __int8 *v6; // edi
  int v7; // edx
  unsigned __int8 v8; // al
  unsigned __int8 *v9; // ebp
  char v10; // bl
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
  signed __int8 v25; // [esp+14h] [ebp-8h]
  char *v26; // [esp+24h] [ebp+8h]

  v4 = 0;
  v24 = 0;
  v5 = 1;
  v6 = (unsigned __int8 *)(a2 + 2);
  v26 = (char *)(a2 + 4);
  v7 = a4;
  while ( 1 )
  {
    v8 = *v6;
    v9 = v6 + 1;
    v10 = v6[1];
    v25 = *v6;
    if ( v10 != 0 )
    {
      v11 = sub_1006FA03(v10, v8);
    }
    else
    {
      v11 = *(unsigned __int8 *)(v8 + a1 + 72);
      v9 = v6 + 1;
    }
    if ( v11 > 12 )
      break;
    switch ( v11 )
    {
      case 12:
        if ( v5 != 2 )
        {
          if ( v4 < a3 )
            *(_DWORD *)(v7 + 4) = v26;
          v5 = 2;
          v24 = 12;
          goto LABEL_73;
        }
        v14 = v24 == 12;
LABEL_69:
        if ( v14 )
        {
          v5 = 0;
          if ( v4 < a3 )
            *(_DWORD *)(v7 + 8) = v6;
          ++v4;
          v7 += 16;
        }
        goto LABEL_73;
      case 3:
        goto LABEL_18;
      case 5:
        goto LABEL_30;
      case 6:
        if ( v5 == 0 )
        {
          if ( v4 < a3 )
          {
            *(_DWORD *)v7 = v6;
            *(_BYTE *)(v7 + 12) = 1;
          }
          v5 = 1;
        }
        v6 = v9;
        v13 = v26 + 1;
        break;
      case 7:
        if ( v5 == 0 )
        {
          if ( v4 < a3 )
          {
            *(_DWORD *)v7 = v6;
            *(_BYTE *)(v7 + 12) = 1;
          }
          v5 = 1;
        }
        v6 += 2;
        v13 = v26 + 2;
        break;
      default:
        if ( v11 <= 8 )
          goto LABEL_73;
        if ( v11 > 10 )
          goto LABEL_13;
        if ( v5 == 1 )
          goto LABEL_16;
        if ( v5 != 2 )
          goto LABEL_73;
LABEL_18:
        v13 = v26;
        if ( v4 < a3 )
          *(_BYTE *)(v7 + 12) = 0;
        break;
    }
LABEL_74:
    v6 += 2;
    v26 = v13 + 2;
  }
  v15 = v11 - 13;
  if ( v15 == 0 )
  {
    if ( v5 != 2 )
    {
      if ( v4 < a3 )
        *(_DWORD *)(v7 + 4) = v26;
      v5 = 2;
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
        if ( v5 == 0 )
        {
          if ( v4 < a3 )
          {
            *(_DWORD *)v7 = v6;
            *(_BYTE *)(v7 + 12) = 1;
          }
          v5 = 1;
        }
      }
    }
    else if ( v5 == 1 )
    {
LABEL_16:
      v5 = 0;
    }
    else if ( v5 == 2 && v4 < a3 && *(_BYTE *)(v7 + 12) != 0 )
    {
      if ( v6 == *(unsigned __int8 **)(v7 + 4)
        || (v10 != 0 ? (v20 = -1) : (v20 = v25),
            v20 != 32
         || ((v21 = v6[3]) != 0 ? (v22 = -1) : (v22 = *v26),
             v22 == 32
          || (v21 != 0 ? (v23 = sub_1006FA03(v21, *v26)) : (v23 = *(unsigned __int8 *)((unsigned __int8)*v26 + a1 + 72)),
              v23 == v24))) )
      {
        *(_BYTE *)(v7 + 12) = 0;
      }
    }
LABEL_73:
    v13 = v26;
    goto LABEL_74;
  }
LABEL_13:
  if ( v5 == 2 )
    goto LABEL_73;
  return v4;
}
