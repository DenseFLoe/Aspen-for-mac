int __cdecl sub_101496C0(
        const void **a1,
        void **a2,
        size_t *a3,
        unsigned int *a4,
        double a5,
        int a6,
        int a7,
        char a8,
        int a9)
{
  int v9; // ecx
  double v10; // xmm3_8
  int v11; // esi
  int v12; // eax
  int v13; // edx
  double v14; // xmm4_8
  double v15; // xmm0_8
  int v16; // eax
  int result; // eax
  __int64 v18; // st7
  double v19; // xmm1_8
  int v20; // eax
  unsigned int v21; // edx
  int j; // eax
  double v23; // xmm3_8
  unsigned int v24; // esi
  unsigned int v25; // esi
  int v26; // edi
  unsigned int v27; // esi
  int v28; // edi
  int v29; // esi
  int v30; // edx
  int v31; // esi
  int v32; // eax
  void **v33; // ecx
  const void **v34; // edx
  size_t *v35; // eax
  int k; // eax
  int m; // eax
  int n; // eax
  _BYTE v39[61]; // [esp+1h] [ebp-5Dh]
  __int64 v40; // [esp+3Eh] [ebp-20h]
  int v41; // [esp+46h] [ebp-18h]
  int v42; // [esp+4Ah] [ebp-14h]
  int v43; // [esp+4Eh] [ebp-10h]
  int v44; // [esp+52h] [ebp-Ch]
  int v45; // [esp+56h] [ebp-8h]
  int v46; // [esp+5Ah] [ebp-4h]
  int v47; // [esp+76h] [ebp+18h]
  int i; // [esp+7Eh] [ebp+20h]
  int v49; // [esp+86h] [ebp+28h]

  v9 = a7;
  v10 = a5;
  v11 = 0;
  if ( a7 < 0 )
    v9 = 6;
  v44 = 0;
  v45 = 0;
  v42 = 0;
  if ( a5 >= 0.0 )
  {
    if ( (a8 & 2) != 0 )
    {
      v46 = 43;
    }
    else
    {
      v12 = 0;
      if ( (a8 & 4) != 0 )
        v12 = 32;
      v46 = v12;
    }
  }
  else
  {
    v46 = 45;
  }
  v13 = a9;
  v14 = 1.0;
  if ( a9 == 2 )
  {
    if ( a5 == 0.0 )
    {
LABEL_12:
      v47 = 0;
      goto LABEL_22;
    }
    if ( a5 < 0.0001 )
    {
      v47 = 1;
      goto LABEL_22;
    }
    if ( v9 != 0 )
    {
      if ( v9 <= 0 || a5 < sub_1014A110(v9) )
        goto LABEL_12;
    }
    else if ( a5 < 10.0 )
    {
      v47 = 0;
      goto LABEL_22;
    }
    v47 = 1;
  }
  else
  {
    v47 = a9;
    if ( a9 == 0 )
      goto LABEL_39;
  }
LABEL_22:
  v15 = v10;
  if ( v10 != 0.0 )
  {
    if ( v10 < 1.0 )
    {
      do
      {
        v15 = v15 * 10.0;
        --v11;
      }
      while ( v15 < 1.0 );
      v42 = v11;
    }
    if ( v15 > 10.0 )
    {
      do
      {
        v15 = v15 / 10.0;
        ++v11;
      }
      while ( v15 > 10.0 );
      v42 = v11;
    }
  }
  if ( v13 != 2 )
  {
    v16 = v47;
LABEL_37:
    if ( v16 == 1 )
      v10 = v15;
    goto LABEL_39;
  }
  if ( v9 == 0 )
    v9 = 1;
  v16 = v47;
  if ( v47 != 0 )
  {
    --v9;
    goto LABEL_37;
  }
  v9 += -1 - v11;
  if ( v9 < 0 )
    return 0;
LABEL_39:
  *(double *)&v40 = v10;
  if ( v10 < 0.0 )
  {
    v10 = -v10;
    *(double *)&v40 = v10;
  }
  if ( v10 > 4294967295.0 )
    return 0;
  v18 = v40;
  v19 = 1.0;
  HIDWORD(v40) = HIWORD(a7) | 0xC00;
  if ( v9 > 9 )
    v9 = 9;
  v20 = v9;
  v40 = (__int64)*(double *)&v18;
  v21 = (__int64)*(double *)&v18;
  HIDWORD(v40) = v21;
  for ( i = v9; v20 != 0; --v20 )
    v19 = v19 * 10.0;
  v43 = (int)v19;
  if ( v19 - (double)(int)v19 >= 0.5 )
    v43 = (int)v19 + 1;
  for ( j = v9; j != 0; --j )
    v14 = v14 * 10.0;
  v23 = (v10 - (double)v21) * v14;
  v24 = (int)v23;
  v41 = (int)v23;
  if ( v23 - (double)(int)v23 >= 0.5 )
    v41 = ++v24;
  if ( v24 >= v43 )
  {
    HIDWORD(v40) = v21 + 1;
    v41 = v24 - v43;
  }
  v25 = HIDWORD(v40);
  v26 = 0;
  do
  {
    v39[++v26 + 40] = a0123456789[v25 % 0xA];
    v25 /= 0xAu;
  }
  while ( v25 != 0 && v26 < 20 );
  v27 = v41;
  if ( v26 == 20 )
    v26 = 19;
  v43 = v26;
  v39[v26 + 41] = 0;
  v28 = 0;
  if ( v9 > 0 )
  {
    do
    {
      while ( a9 == 2 )
      {
        if ( v28 != 0 )
          break;
        v9 = i;
        if ( v27 % 0xA != 0 )
          break;
        v9 = i - 1;
        i = v9;
        v27 /= 0xAu;
        if ( v9 <= 0 )
          goto LABEL_69;
      }
      v44 = ++v28;
      v39[v28 + 20] = a0123456789[v27 % 0xA];
      v27 /= 0xAu;
    }
    while ( v28 < v9 );
    if ( v28 == 20 )
      v28 = 19;
    v44 = v28;
  }
LABEL_69:
  v39[v28 + 21] = 0;
  if ( v47 == 1 )
  {
    v29 = v42;
    if ( v42 < 0 )
      v29 = -v42;
    while ( 1 )
    {
      v30 = v45 + 1;
      v39[v30] = a0123456789[v29 % 10];
      v29 /= 10;
      v45 = v30;
      if ( v29 <= 0 )
        break;
      if ( v30 >= 20 )
        return 0;
    }
    v9 = i;
    if ( v30 == 1 )
    {
      v30 = 2;
      v39[2] = 48;
      v45 = 2;
    }
  }
  else
  {
    v30 = 0;
  }
  v31 = a6 - (v46 != 0) - (v9 > 0) - v43 - v9;
  if ( v47 == 1 )
    v31 += -2 - v30;
  v32 = v9 - v28;
  if ( v9 - v28 < 0 )
    v32 = 0;
  v49 = v32;
  if ( v31 < 0 )
    v31 = 0;
  if ( (a8 & 1) != 0 )
    v31 = -v31;
  v33 = a2;
  v34 = a1;
  v35 = a3;
  if ( (a8 & 0x10) != 0 )
  {
    if ( v31 > 0 )
    {
      if ( v46 != 0 )
      {
        if ( sub_101495D0(a1, a2, a3, a4, v46) == 0 )
          return 0;
        v35 = a3;
        v33 = a2;
        v34 = a1;
        --v31;
        v46 = 0;
      }
      if ( v31 > 0 )
      {
        while ( sub_101495D0(v34, v33, v35, a4, 48) != 0 )
        {
          v35 = a3;
          v33 = a2;
          v34 = a1;
          if ( --v31 <= 0 )
            goto LABEL_98;
        }
        return 0;
      }
    }
  }
  else if ( v31 > 0 )
  {
    while ( sub_101495D0(v34, v33, v35, a4, 32) != 0 )
    {
      v35 = a3;
      v33 = a2;
      v34 = a1;
      if ( --v31 <= 0 )
        goto LABEL_98;
    }
    return 0;
  }
LABEL_98:
  if ( v46 != 0 && sub_101495D0(a1, a2, a3, a4, v46) == 0 )
    return 0;
  for ( k = v43; v43 > 0; k = v43 )
  {
    v43 = k - 1;
    if ( sub_101495D0(a1, a2, a3, a4, v39[k + 40]) == 0 )
      return 0;
  }
  if ( i > 0 || (a8 & 8) != 0 )
  {
    if ( sub_101495D0(a1, a2, a3, a4, 46) == 0 )
      return 0;
    for ( m = v44; v44 > 0; m = v44 )
    {
      v44 = m - 1;
      if ( sub_101495D0(a1, a2, a3, a4, v39[m + 20]) == 0 )
        return 0;
    }
  }
  if ( v49 > 0 )
  {
    while ( sub_101495D0(a1, a2, a3, a4, 48) != 0 )
    {
      if ( --v49 <= 0 )
        goto LABEL_112;
    }
    return 0;
  }
LABEL_112:
  if ( v47 == 1 )
  {
    if ( sub_101495D0(a1, a2, a3, a4, ~a8 & 0x20 | 0x45) == 0 )
      return 0;
    if ( v42 >= 0 )
    {
      if ( sub_101495D0(a1, a2, a3, a4, 43) == 0 )
        return 0;
    }
    else
    {
      result = sub_101495D0(a1, a2, a3, a4, 45);
      if ( result == 0 )
        return result;
    }
    for ( n = v45; v45 > 0; n = v45 )
    {
      v45 = n - 1;
      if ( sub_101495D0(a1, a2, a3, a4, v39[n]) == 0 )
        return 0;
    }
  }
  if ( v31 < 0 )
  {
    while ( sub_101495D0(a1, a2, a3, a4, 32) != 0 )
    {
      if ( ++v31 >= 0 )
        return 1;
    }
    return 0;
  }
  return 1;
}
