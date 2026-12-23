int __cdecl sub_10081298(int a1, int a2, int a3)
{
  int v4; // ebp
  int v5; // eax
  int v6; // ecx
  int v7; // eax
  int v8; // ecx
  int v9; // ecx
  int v10; // ebx
  const char *v11; // ecx
  int v12; // eax
  int v13; // ecx
  const char *v14; // edx
  int v15; // ecx
  const char *v16; // edx
  int v17; // eax
  int v18; // ecx
  int v19; // ebx
  int v20; // eax
  _DWORD *v21; // edx
  int v22; // eax
  const char *v23; // ecx
  int v24; // edx
  _DWORD *v25; // ebx
  bool v26; // cc
  int v27; // edx
  int v28; // eax
  const char *v29; // ecx
  char *v30; // ebx
  int v31; // eax
  int v32; // eax
  int v33; // eax
  const char *v34; // ebx
  const char **v35; // ebx
  int v36; // ebp
  int v37; // eax
  char *Str2; // [esp+Ch] [ebp-14h]
  char *Str2a; // [esp+Ch] [ebp-14h]
  int v40; // [esp+10h] [ebp-10h]
  int v41; // [esp+10h] [ebp-10h]
  char *v42; // [esp+14h] [ebp-Ch]
  _DWORD *v43; // [esp+18h] [ebp-8h]
  int v44; // [esp+18h] [ebp-8h]
  const char *v45; // [esp+18h] [ebp-8h]
  int v46; // [esp+2Ch] [ebp+Ch]
  int v47; // [esp+2Ch] [ebp+Ch]
  int i; // [esp+2Ch] [ebp+Ch]
  _DWORD *v49; // [esp+2Ch] [ebp+Ch]

  sub_100149D8(2, off_10408BA4[0], 695, "Entered");
  if ( a3 == 1 && (sub_100AEC44(a1) != 0 || sub_100AEC44(a2) != 0) )
    return 0;
  v4 = 0;
  if ( *(_DWORD *)(a1 + 84) != 0 )
    return 0;
  v5 = *(_DWORD *)(a1 + 7116);
  if ( v5 == 1 )
    return 0;
  if ( *(_DWORD *)(a2 + 84) != 0 )
    return 0;
  v6 = *(_DWORD *)(a2 + 7116);
  if ( v6 == 1 || v5 == 2 && v6 == 0 )
    return 0;
  if ( v5 == 0 && v6 == 2 )
    return 0;
  if ( *(_DWORD *)(a1 + 19428) != *(_DWORD *)(a2 + 19428) )
    return 0;
  v7 = *(_DWORD *)(a1 + 20012);
  v8 = *(_DWORD *)(a2 + 20012);
  if ( v7 != v8
    || v7 == 1
    && v8 == 1
    && (*(_DWORD *)(a1 + 20552) != *(_DWORD *)(a2 + 20552) || *(_DWORD *)(a1 + 20556) != *(_DWORD *)(a2 + 20556)) )
  {
    return 0;
  }
  if ( *(int *)(a1 + 80) >= 18 && *(int *)(a2 + 80) <= 17 )
    return 0;
  if ( *(int *)(a1 + 80) <= 17 && *(int *)(a2 + 80) >= 18 )
    return 0;
  if ( *(_DWORD *)(a1 + 20032) != *(_DWORD *)(a2 + 20032)
    || *(_DWORD *)(a1 + 19440) == 1
    && *(_DWORD *)(a2 + 19440) == 1
    && (*(_DWORD *)(a1 + 19448) != *(_DWORD *)(a2 + 19448) || *(_DWORD *)(a1 + 19452) != *(_DWORD *)(a2 + 19452)) )
  {
    return 0;
  }
  if ( *(_DWORD *)(a1 + 144) != *(_DWORD *)(a2 + 144) )
    return 0;
  if ( *(_DWORD *)(a1 + 148) != *(_DWORD *)(a2 + 148) )
    return 0;
  if ( *(_DWORD *)(a1 + 152) != *(_DWORD *)(a2 + 152) )
    return 0;
  if ( *(_DWORD *)(a1 + 76) != *(_DWORD *)(a2 + 76) )
    return 0;
  v9 = *(_DWORD *)(a2 + 19300);
  if ( *(_DWORD *)(a1 + 19300) != v9
    || *(_DWORD *)(a1 + 7100) != *(_DWORD *)(a2 + 7100)
    || *(_DWORD *)(a1 + 7108) != *(_DWORD *)(a2 + 7108)
    || *(_DWORD *)(a1 + 140) != *(_DWORD *)(a2 + 140)
    || *(_DWORD *)(a1 + 156) != *(_DWORD *)(a2 + 156)
    || *(_DWORD *)(a1 + 160) != *(_DWORD *)(a2 + 160) )
  {
    return 0;
  }
  v10 = 0;
  if ( v9 > 0 )
  {
    v11 = (const char *)(a1 + 19304);
    v12 = a2 - a1;
    v46 = a1 + 19304;
    while ( strcmp(v11, &v11[v12]) == 0 )
    {
      v12 = a2 - a1;
      ++v10;
      v11 = (const char *)(v46 + 17);
      v46 += 17;
      if ( v10 >= *(_DWORD *)(a2 + 19300) )
        goto LABEL_42;
    }
    return 0;
  }
LABEL_42:
  if ( *(_DWORD *)(a1 + 156) == 1 )
  {
    v10 = 0;
    if ( *(int *)(a1 + 7120) > 0 )
    {
      v43 = (_DWORD *)(a2 + 15272);
      v13 = a2 - a1;
      v14 = (const char *)(a1 + 11152);
      v47 = a1 + 11152;
      while ( strcmp(v14, &v14[v13]) == 0 && *(_DWORD *)((char *)v43 + a1 - a2) == *v43 )
      {
        ++v10;
        v14 = (const char *)(v47 + 17);
        ++v43;
        v13 = a2 - a1;
        v47 += 17;
        if ( v10 >= *(_DWORD *)(a1 + 7120) )
          goto LABEL_48;
      }
      return 0;
    }
  }
LABEL_48:
  if ( *(_DWORD *)(a1 + 7116) == 2 )
  {
    v15 = 0;
    for ( i = 0; ; ++i )
    {
      v16 = *(const char **)(a1 + 4 * v10 + 11272);
      v17 = *(_DWORD *)(a2 + 4 * v10 + 11272);
      if ( v16 != nullptr )
      {
        if ( v17 == 0 )
          return 0;
      }
      else if ( v17 != 0 )
      {
        return 0;
      }
      if ( v16 == nullptr && v17 == 0 )
        break;
      if ( strcmp(v16, *(const char **)(a2 + 4 * v10 + 11272)) != 0 )
        return 0;
      v15 = i + 1;
    }
    v18 = v10 + v15;
    v19 = 0;
    if ( v18 > 0 )
    {
      v20 = a1 - a2;
      v21 = (_DWORD *)(a2 + 7124);
      while ( *(_DWORD *)((char *)v21 + v20) == *v21 )
      {
        v20 = a1 - a2;
        ++v19;
        ++v21;
        if ( v19 >= v18 )
          goto LABEL_62;
      }
      return 0;
    }
  }
LABEL_62:
  if ( *(_DWORD *)(a1 + 19428) == 1 )
  {
    v44 = 0;
    if ( *(int *)(a2 + 7100) > 0 )
    {
      Str2 = (char *)(a2 + 439);
      v49 = (_DWORD *)(a1 + 208);
      v22 = a1 - a2;
      v23 = (const char *)(a1 + 252);
      v24 = a2 - a1;
      v40 = a1 + 252;
      v25 = (_DWORD *)(a2 + 164);
      while ( *(_DWORD *)((char *)v25 + v22) == *v25
           && strcmp(v23, &v23[v24]) == 0
           && *v49 == v25[11]
           && strcmp((const char *)(v40 + 187), Str2) == 0 )
      {
        ++v49;
        Str2 += 17;
        v22 = a1 - a2;
        v23 = (const char *)(v40 + 17);
        ++v25;
        v26 = ++v44 < *(_DWORD *)(a2 + 7100);
        v24 = a2 - a1;
        v40 += 17;
        if ( !v26 )
          goto LABEL_84;
      }
      return 0;
    }
  }
  else
  {
    v27 = 0;
    v41 = 0;
    if ( *(int *)(a2 + 7100) > 0 )
    {
      v42 = (char *)(a2 + 439);
      Str2a = (char *)(a1 + 208);
      v28 = a1 - a2;
      v29 = (const char *)(a1 + 252);
      v45 = (const char *)(a1 + 252);
      v30 = (char *)(a2 + 164);
      do
      {
        v31 = *(_DWORD *)&v30[v28];
        if ( (v31 & 0x80u) != 0 || *v30 < 0 )
        {
          if ( v31 != *(_DWORD *)v30 || strcmp(v29, &v29[a2 - a1]) != 0 )
            return 0;
          v29 = v45;
          v27 = v41;
        }
        if ( (*(_DWORD *)Str2a & 0x80u) != 0 || v30[44] < 0 )
        {
          if ( *(_DWORD *)Str2a != *((_DWORD *)v30 + 11) || strcmp(v29 + 187, v42) != 0 )
            return 0;
          v29 = v45;
          v27 = v41;
        }
        Str2a += 4;
        v42 += 17;
        v28 = a1 - a2;
        ++v27;
        v29 += 17;
        v30 += 4;
        v41 = v27;
        v45 = v29;
      }
      while ( v27 < *(_DWORD *)(a2 + 7100) );
    }
  }
LABEL_84:
  if ( *(_DWORD *)(a1 + 4) != *(_DWORD *)(a2 + 4) || *(_DWORD *)(a1 + 116) != *(_DWORD *)(a2 + 116) )
    return 0;
  if ( *(_DWORD *)(a1 + 7116) == 2 )
  {
    if ( *(_DWORD *)(a1 + 88) != *(_DWORD *)(a2 + 88) )
      return 0;
    if ( *(_DWORD *)(a1 + 140) != *(_DWORD *)(a2 + 140) )
      return 0;
    if ( strcmp((const char *)(a1 + 5084), (const char *)(a2 + 5084)) != 0 )
      return 0;
    if ( strcmp((const char *)(a1 + 7085), (const char *)(a2 + 7085)) != 0 )
      return 0;
    v32 = *(_DWORD *)(a2 + 7104);
    if ( *(_DWORD *)(a1 + 7104) != v32 )
      return 0;
    if ( v32 > 0 )
    {
      v33 = a2 - a1;
      v34 = (const char *)(a1 + 626);
      while ( strcmp(v34, &v34[v33]) == 0 )
      {
        v33 = a2 - a1;
        ++v4;
        v34 += 65;
        if ( v4 >= *(_DWORD *)(a2 + 7104) )
          goto LABEL_96;
      }
      return 0;
    }
LABEL_96:
    v35 = (const char **)(a1 + 1084);
    v36 = a2 - a1;
    while ( 1 )
    {
      v37 = *(int *)((char *)v35 + v36);
      if ( *v35 != nullptr )
      {
        if ( v37 == 0 )
          return 0;
      }
      else if ( v37 != 0 )
      {
        return 0;
      }
      if ( *v35 == nullptr && v37 == 0 )
        break;
      if ( strcmp(*v35, *(const char **)((char *)v35 + v36)) != 0 )
        return 0;
      ++v35;
    }
    if ( *(_DWORD *)(a1 + 7112) != *(_DWORD *)(a2 + 7112)
      || *(_DWORD *)(a1 + 19432) != *(_DWORD *)(a2 + 19432)
      || *(_DWORD *)(a1 + 19436) != *(_DWORD *)(a2 + 19436)
      || *(_DWORD *)(a1 + 19444) != *(_DWORD *)(a2 + 19444)
      || *(_DWORD *)(a1 + 19456) != *(_DWORD *)(a2 + 19456)
      || *(_DWORD *)(a1 + 19460) != *(_DWORD *)(a2 + 19460)
      || *(_DWORD *)(a1 + 19468) != *(_DWORD *)(a2 + 19468)
      || *(_DWORD *)(a1 + 19472) != *(_DWORD *)(a2 + 19472)
      || *(_DWORD *)(a1 + 19476) != *(_DWORD *)(a2 + 19476)
      || *(_DWORD *)(a1 + 19480) != *(_DWORD *)(a2 + 19480)
      || *(_DWORD *)(a1 + 19484) != *(_DWORD *)(a2 + 19484)
      || *(_DWORD *)(a1 + 19488) != *(_DWORD *)(a2 + 19488)
      || *(_DWORD *)(a1 + 19492) != *(_DWORD *)(a2 + 19492)
      || *(_DWORD *)(a1 + 19496) != *(_DWORD *)(a2 + 19496)
      || *(_DWORD *)(a1 + 19504) != *(_DWORD *)(a2 + 19504)
      || *(_DWORD *)(a1 + 19508) != *(_DWORD *)(a2 + 19508)
      || *(_DWORD *)(a1 + 19500) != *(_DWORD *)(a2 + 19500)
      || *(_DWORD *)(a1 + 19512) != *(_DWORD *)(a2 + 19512)
      || *(_DWORD *)(a1 + 19516) != *(_DWORD *)(a2 + 19516)
      || *(_DWORD *)(a1 + 19520) != *(_DWORD *)(a2 + 19520)
      || strcmp((const char *)(a1 + 19524), (const char *)(a2 + 19524)) != 0
      || *(_DWORD *)(a1 + 19920) != *(_DWORD *)(a2 + 19920) )
    {
      return 0;
    }
  }
  return 1;
}
