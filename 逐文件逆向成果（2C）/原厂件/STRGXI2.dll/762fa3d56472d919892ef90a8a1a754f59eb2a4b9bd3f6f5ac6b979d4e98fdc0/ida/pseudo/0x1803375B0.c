int *__fastcall sub_1803375B0(int *a1, unsigned __int8 *a2, unsigned int a3)
{
  int *result; // rax
  unsigned int v4; // [rsp+20h] [rbp-38h]
  int v5; // [rsp+20h] [rbp-38h]
  int v6; // [rsp+20h] [rbp-38h]
  int v7; // [rsp+20h] [rbp-38h]
  int v8; // [rsp+20h] [rbp-38h]
  int v9; // [rsp+20h] [rbp-38h]
  int v10; // [rsp+20h] [rbp-38h]
  int v11; // [rsp+20h] [rbp-38h]
  int v12; // [rsp+20h] [rbp-38h]
  int v13; // [rsp+20h] [rbp-38h]
  int v14; // [rsp+20h] [rbp-38h]
  int v15; // [rsp+20h] [rbp-38h]
  int v16; // [rsp+20h] [rbp-38h]
  int v17; // [rsp+20h] [rbp-38h]
  int v18; // [rsp+20h] [rbp-38h]
  int v19; // [rsp+20h] [rbp-38h]
  int v20; // [rsp+20h] [rbp-38h]
  int v21; // [rsp+20h] [rbp-38h]
  int v22; // [rsp+20h] [rbp-38h]
  int v23; // [rsp+20h] [rbp-38h]
  int v24; // [rsp+20h] [rbp-38h]
  int v25; // [rsp+20h] [rbp-38h]
  int v26; // [rsp+20h] [rbp-38h]
  int v27; // [rsp+20h] [rbp-38h]
  int v28; // [rsp+20h] [rbp-38h]
  int v29; // [rsp+20h] [rbp-38h]
  int v30; // [rsp+20h] [rbp-38h]
  int v31; // [rsp+20h] [rbp-38h]
  int v32; // [rsp+20h] [rbp-38h]
  int v33; // [rsp+20h] [rbp-38h]
  int v34; // [rsp+20h] [rbp-38h]
  int v35; // [rsp+20h] [rbp-38h]
  int v36; // [rsp+20h] [rbp-38h]
  int v37; // [rsp+20h] [rbp-38h]
  int v38; // [rsp+20h] [rbp-38h]
  int v39; // [rsp+20h] [rbp-38h]
  int v40; // [rsp+24h] [rbp-34h]
  int j; // [rsp+24h] [rbp-34h]
  int i; // [rsp+24h] [rbp-34h]
  int k; // [rsp+24h] [rbp-34h]
  int v44; // [rsp+24h] [rbp-34h]
  _DWORD *v45; // [rsp+28h] [rbp-30h]
  int *v46; // [rsp+28h] [rbp-30h]
  int *v47; // [rsp+28h] [rbp-30h]
  int v48; // [rsp+30h] [rbp-28h]
  int v49; // [rsp+30h] [rbp-28h]
  int v50; // [rsp+44h] [rbp-14h]
  int v51; // [rsp+4Ch] [rbp-Ch]
  unsigned __int8 *v53; // [rsp+68h] [rbp+10h]
  unsigned __int8 *v54; // [rsp+68h] [rbp+10h]
  unsigned __int8 *v55; // [rsp+68h] [rbp+10h]
  unsigned __int8 *v56; // [rsp+68h] [rbp+10h]
  unsigned __int8 *v57; // [rsp+68h] [rbp+10h]
  unsigned __int8 *v58; // [rsp+68h] [rbp+10h]
  unsigned __int8 *v59; // [rsp+68h] [rbp+10h]
  unsigned __int8 *v60; // [rsp+68h] [rbp+10h]
  int v61; // [rsp+70h] [rbp+18h]

  v61 = a3;
  v53 = a2;
  if ( a3 == 0 )
    return result;
  v4 = a1[4] + 8 * a3;
  if ( v4 < a1[4] )
    ++a1[5];
  a1[5] += a3 >> 29;
  a1[4] = v4;
  if ( a1[22] == 0 )
    goto LABEL_43;
  v45 = a1 + 6;
  v40 = a1[22] >> 2;
  v48 = a1[22] & 3;
  if ( a3 + a1[22] < 0x40 )
  {
    a1[22] += a3;
    if ( a3 + v48 < 4 )
    {
      v11 = v45[v40];
      if ( v48 != 0 )
      {
        if ( v48 != 1 )
        {
          if ( v48 != 2 )
            goto LABEL_25;
          goto LABEL_24;
        }
      }
      else
      {
        v11 = *a2;
        v53 = a2 + 1;
        v61 = a3 - 1;
        if ( a3 == 1 )
          goto LABEL_25;
      }
      v11 |= *v53++ << 8;
      if ( v61 != 1 )
LABEL_24:
        v11 |= *v53 << 16;
LABEL_25:
      v45[v40] = v11;
      return (int *)v40;
    }
    v51 = a1[22] >> 2;
    v50 = a1[22] & 3;
    v12 = v45[v40];
    if ( v48 != 0 )
    {
      if ( v48 != 1 )
      {
        if ( v48 != 2 )
          goto LABEL_33;
        goto LABEL_32;
      }
    }
    else
    {
      v12 = *a2;
      v53 = a2 + 1;
    }
    v12 |= *v53++ << 8;
LABEL_32:
    v12 |= *v53++ << 16;
LABEL_33:
    v13 = (*v53 << 24) | v12;
    v55 = v53 + 1;
    v45[v40] = v13;
    for ( i = v40 + 1; ; ++i )
    {
      result = (int *)(unsigned int)v51;
      if ( i >= v51 )
        break;
      v14 = *v55;
      v56 = v55 + 1;
      v15 = (*v56++ << 8) | v14;
      v16 = (*v56++ << 16) | v15;
      v17 = (*v56 << 24) | v16;
      v55 = v56 + 1;
      v45[i] = v17;
    }
    if ( v50 != 0 )
    {
      v18 = 0;
      v57 = &v55[v50];
      if ( v50 != 1 )
      {
        if ( v50 != 2 )
          v18 = *--v57 << 16;
        v18 |= *--v57 << 8;
      }
      result = (int *)i;
      v45[i] = *(v57 - 1) | v18;
    }
    return result;
  }
  v5 = v45[v40];
  if ( v48 == 0 )
  {
    v5 = *a2;
    v53 = a2 + 1;
  }
  else if ( v48 != 1 )
  {
    if ( v48 == 2 )
LABEL_12:
      v5 |= *v53++ << 16;
    v6 = (*v53++ << 24) | v5;
    v45[v40] = v6;
    for ( j = v40 + 1; j < 16; ++j )
    {
      v7 = *v53;
      v54 = v53 + 1;
      v8 = (*v54++ << 8) | v7;
      v9 = (*v54++ << 16) | v8;
      v10 = (*v54 << 24) | v9;
      v53 = v54 + 1;
      v45[j] = v10;
    }
    v61 = a3 - (64 - a1[22]);
    sub_180338030(a1, v45, 64);
    a1[22] = 0;
LABEL_43:
    v46 = a1 + 6;
    while ( (unsigned int)v61 >= 0x40 )
    {
      for ( k = 4; k != 0; --k )
      {
        v19 = *v53;
        v58 = v53 + 1;
        v20 = (*v58++ << 8) | v19;
        v21 = (*v58++ << 16) | v20;
        v22 = (*v58++ << 24) | v21;
        *v46 = v22;
        v47 = v46 + 1;
        v23 = *v58++;
        v24 = (*v58++ << 8) | v23;
        v25 = (*v58++ << 16) | v24;
        v26 = (*v58++ << 24) | v25;
        *v47++ = v26;
        v27 = *v58++;
        v28 = (*v58++ << 8) | v27;
        v29 = (*v58++ << 16) | v28;
        v30 = (*v58++ << 24) | v29;
        *v47++ = v30;
        v31 = *v58++;
        v32 = (*v58++ << 8) | v31;
        v33 = (*v58++ << 16) | v32;
        v34 = (*v58 << 24) | v33;
        v53 = v58 + 1;
        *v47 = v34;
        v46 = v47 + 1;
      }
      v46 = a1 + 6;
      sub_180338030(a1, a1 + 6, 64);
      v61 -= 64;
    }
    result = a1;
    a1[22] = v61;
    if ( v61 != 0 )
    {
      v44 = v61 >> 2;
      v49 = v61 & 3;
      while ( v44 != 0 )
      {
        v35 = *v53;
        v59 = v53 + 1;
        v36 = (*v59++ << 8) | v35;
        v37 = (*v59++ << 16) | v36;
        v38 = (*v59 << 24) | v37;
        v53 = v59 + 1;
        *v46++ = v38;
        --v44;
      }
      v39 = 0;
      v60 = &v53[v61 & 3];
      if ( v49 != 1 )
      {
        if ( v49 != 2 )
        {
          if ( v49 != 3 )
          {
LABEL_59:
            *v46 = v39;
            return v46;
          }
          v39 = *--v60 << 16;
        }
        v39 |= *--v60 << 8;
      }
      v39 |= *(v60 - 1);
      goto LABEL_59;
    }
    return result;
  }
  v5 |= *v53++ << 8;
  goto LABEL_12;
}
