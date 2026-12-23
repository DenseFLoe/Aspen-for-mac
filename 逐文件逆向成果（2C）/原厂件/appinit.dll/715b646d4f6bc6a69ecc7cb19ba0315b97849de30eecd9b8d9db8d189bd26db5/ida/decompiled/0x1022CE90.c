int __cdecl sub_1022CE90(_DWORD *a1, unsigned __int8 *a2, int a3)
{
  int result; // eax
  int v4; // [esp+0h] [ebp-2Ch]
  int v5; // [esp+14h] [ebp-18h]
  int v6; // [esp+1Ch] [ebp-10h]
  int v7; // [esp+1Ch] [ebp-10h]
  int v8; // [esp+20h] [ebp-Ch]
  int j; // [esp+20h] [ebp-Ch]
  int i; // [esp+20h] [ebp-Ch]
  int k; // [esp+20h] [ebp-Ch]
  int v12; // [esp+20h] [ebp-Ch]
  _DWORD *v13; // [esp+24h] [ebp-8h]
  int *v14; // [esp+24h] [ebp-8h]
  int *v15; // [esp+24h] [ebp-8h]
  unsigned int v16; // [esp+28h] [ebp-4h]
  int v17; // [esp+28h] [ebp-4h]
  int v18; // [esp+28h] [ebp-4h]
  int v19; // [esp+28h] [ebp-4h]
  int v20; // [esp+28h] [ebp-4h]
  int v21; // [esp+28h] [ebp-4h]
  int v22; // [esp+28h] [ebp-4h]
  int v23; // [esp+28h] [ebp-4h]
  int v24; // [esp+28h] [ebp-4h]
  int v25; // [esp+28h] [ebp-4h]
  int v26; // [esp+28h] [ebp-4h]
  int v27; // [esp+28h] [ebp-4h]
  int v28; // [esp+28h] [ebp-4h]
  int v29; // [esp+28h] [ebp-4h]
  int v30; // [esp+28h] [ebp-4h]
  int v31; // [esp+28h] [ebp-4h]
  int v32; // [esp+28h] [ebp-4h]
  int v33; // [esp+28h] [ebp-4h]
  int v34; // [esp+28h] [ebp-4h]
  int v35; // [esp+28h] [ebp-4h]
  int v36; // [esp+28h] [ebp-4h]
  int v37; // [esp+28h] [ebp-4h]
  int v38; // [esp+28h] [ebp-4h]
  int v39; // [esp+28h] [ebp-4h]
  int v40; // [esp+28h] [ebp-4h]
  int v41; // [esp+28h] [ebp-4h]
  int v42; // [esp+28h] [ebp-4h]
  int v43; // [esp+28h] [ebp-4h]
  int v44; // [esp+28h] [ebp-4h]
  int v45; // [esp+28h] [ebp-4h]
  int v46; // [esp+28h] [ebp-4h]
  int v47; // [esp+28h] [ebp-4h]
  int v48; // [esp+28h] [ebp-4h]
  int v49; // [esp+28h] [ebp-4h]
  int v50; // [esp+28h] [ebp-4h]
  int v51; // [esp+28h] [ebp-4h]
  unsigned __int8 *v52; // [esp+38h] [ebp+Ch]
  unsigned __int8 *v53; // [esp+38h] [ebp+Ch]
  unsigned __int8 *v54; // [esp+38h] [ebp+Ch]
  unsigned __int8 *v55; // [esp+38h] [ebp+Ch]
  unsigned __int8 *v56; // [esp+38h] [ebp+Ch]
  unsigned __int8 *v57; // [esp+38h] [ebp+Ch]
  unsigned __int8 *v58; // [esp+38h] [ebp+Ch]

  if ( a3 == 0 )
    return result;
  v16 = a1[4] + 8 * a3;
  if ( v16 < a1[4] )
    ++a1[5];
  a1[5] += (unsigned int)a3 >> 29;
  a1[4] = v16;
  if ( a1[22] == 0 )
    goto LABEL_37;
  v13 = a1 + 6;
  v8 = (int)a1[22] >> 2;
  v6 = a1[22] & 3;
  if ( (unsigned int)(a3 + a1[22]) < 0x40 )
  {
    a1[22] += a3;
    if ( (unsigned int)(a3 + v6) >= 4 )
    {
      v4 = (int)a1[22] >> 2;
      v5 = a1[22] & 3;
      v24 = v13[v8];
      switch ( v6 )
      {
        case 0:
          v24 = *a2++;
        case 1:
          v24 |= *a2++ << 8;
        case 2:
          v24 |= *a2++ << 16;
          break;
        case 3:
          break;
      }
      v25 = v24 | (*a2 << 24);
      v53 = a2 + 1;
      v13[v8] = v25;
      result = v8 + 1;
      for ( i = v8 + 1; i < v4; ++i )
      {
        v26 = *v53;
        v54 = v53 + 1;
        v27 = v26 | (*v54++ << 8);
        v28 = v27 | (*v54++ << 16);
        v29 = v28 | (*v54 << 24);
        v53 = v54 + 1;
        result = i;
        v13[i] = v29;
      }
      if ( v5 != 0 )
      {
        v30 = 0;
        v55 = &v53[v5];
        if ( v5 != 1 )
        {
          if ( v5 != 2 )
            v30 = *--v55 << 16;
          v30 |= *--v55 << 8;
        }
        result = (int)(a1 + 6);
        v13[i] = v30 | *(v55 - 1);
      }
      return result;
    }
    v23 = v13[v8];
    if ( v6 != 0 )
    {
      if ( v6 != 1 )
      {
        if ( v6 != 2 )
          goto LABEL_22;
        goto LABEL_21;
      }
    }
    else
    {
      v23 = *a2++;
      if ( --a3 == 0 )
        goto LABEL_22;
    }
    v23 |= *a2++ << 8;
    if ( a3 != 1 )
LABEL_21:
      v23 |= *a2 << 16;
LABEL_22:
    v13[v8] = v23;
    return v8;
  }
  v17 = v13[v8];
  switch ( v6 )
  {
    case 0:
      v17 = *a2++;
    case 1:
      v17 |= *a2++ << 8;
    case 2:
      v17 |= *a2++ << 16;
      break;
    case 3:
      break;
  }
  v18 = v17 | (*a2++ << 24);
  v13[v8] = v18;
  for ( j = v8 + 1; j < 16; ++j )
  {
    v19 = *a2;
    v52 = a2 + 1;
    v20 = v19 | (*v52++ << 8);
    v21 = v20 | (*v52++ << 16);
    v22 = v21 | (*v52 << 24);
    a2 = v52 + 1;
    v13[j] = v22;
  }
  a3 -= 64 - a1[22];
  sub_1022D610(a1, v13, 64);
  a1[22] = 0;
LABEL_37:
  v14 = a1 + 6;
  while ( (unsigned int)a3 >= 0x40 )
  {
    for ( k = 4; k != 0; --k )
    {
      v31 = *a2;
      v56 = a2 + 1;
      v32 = v31 | (*v56++ << 8);
      v33 = v32 | (*v56++ << 16);
      v34 = v33 | (*v56++ << 24);
      *v14 = v34;
      v15 = v14 + 1;
      v35 = *v56++;
      v36 = v35 | (*v56++ << 8);
      v37 = v36 | (*v56++ << 16);
      v38 = v37 | (*v56++ << 24);
      *v15++ = v38;
      v39 = *v56++;
      v40 = v39 | (*v56++ << 8);
      v41 = v40 | (*v56++ << 16);
      v42 = v41 | (*v56++ << 24);
      *v15++ = v42;
      v43 = *v56++;
      v44 = v43 | (*v56++ << 8);
      v45 = v44 | (*v56++ << 16);
      v46 = v45 | (*v56 << 24);
      a2 = v56 + 1;
      *v15 = v46;
      v14 = v15 + 1;
    }
    v14 = a1 + 6;
    sub_1022D610(a1, a1 + 6, 64);
    a3 -= 64;
  }
  result = (int)a1;
  a1[22] = a3;
  if ( a3 != 0 )
  {
    v12 = a3 >> 2;
    v7 = a3 & 3;
    while ( v12 != 0 )
    {
      v47 = *a2;
      v57 = a2 + 1;
      v48 = v47 | (*v57++ << 8);
      v49 = v48 | (*v57++ << 16);
      v50 = v49 | (*v57 << 24);
      a2 = v57 + 1;
      *v14++ = v50;
      --v12;
    }
    v51 = 0;
    v58 = &a2[v7];
    result = a3 & 3;
    if ( v7 != 1 )
    {
      if ( v7 != 2 )
      {
        if ( v7 != 3 )
        {
LABEL_53:
          *v14 = v51;
          return result;
        }
        v51 = *--v58 << 16;
      }
      v51 |= *--v58 << 8;
    }
    result = v51 | *(v58 - 1);
    v51 = result;
    goto LABEL_53;
  }
  return result;
}
