char *__fastcall W_Gettnames_l(__m128i *a1)
{
  size_t v1; // r13
  __int64 v2; // rsi
  char *v3; // rdi
  size_t v4; // rbx
  int v5; // r12d
  char *v6; // rax
  unsigned __int64 v7; // rbp
  char *v8; // rax
  const char **v9; // r14
  size_t v10; // rax
  unsigned __int64 v11; // rbp
  const char **v12; // r14
  unsigned __int64 v13; // rbp
  const char **v14; // r14
  unsigned __int64 v15; // rbp
  const char **v16; // r14
  unsigned __int64 v17; // rbp
  const char **v18; // r14
  size_t v19; // rbx
  size_t v20; // rbx
  size_t v21; // rbx
  unsigned __int64 v22; // rbp
  const wchar_t **v23; // r14
  wchar_t *v24; // rcx
  size_t v25; // rax
  unsigned __int64 v26; // rbp
  const wchar_t **v27; // r14
  wchar_t *v28; // rcx
  size_t v29; // rax
  unsigned __int64 v30; // rbp
  const wchar_t **v31; // r14
  wchar_t *v32; // rcx
  size_t v33; // rax
  unsigned __int64 v34; // rbp
  const wchar_t **v35; // r14
  wchar_t *v36; // rcx
  size_t v37; // rax
  unsigned __int64 v38; // rbp
  const wchar_t **v39; // r14
  wchar_t *v40; // rcx
  size_t v41; // rax
  wchar_t *v42; // rcx
  size_t i; // rbx
  wchar_t *v44; // rcx
  size_t j; // rbx
  wchar_t *v46; // rcx
  size_t k; // rbx
  wchar_t *v48; // rcx
  __int64 v50; // [rsp+30h] [rbp-48h] BYREF
  __int64 v51; // [rsp+40h] [rbp-38h]
  char v52; // [rsp+48h] [rbp-30h]
  char *v53; // [rsp+88h] [rbp+10h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v50, a1);
  v1 = 0;
  v2 = *(_QWORD *)(v50 + 288);
  v3 = nullptr;
  v4 = 704;
  v5 = 0;
  while ( 1 )
  {
    if ( v5 == 1 )
    {
      v6 = (char *)malloc_crt(v4);
      v3 = v6;
      if ( v6 == nullptr )
        break;
      memset(v6, 0, v4);
      v1 = v4;
      v4 = 704;
    }
    v7 = 0;
    v8 = &v3[-v2];
    v9 = (const char **)v2;
    v53 = &v3[-v2];
    do
    {
      if ( v5 == 1 )
      {
        *(const char **)((char *)v9 + (_QWORD)v8) = &v3[v4];
        if ( strcpy_s(&v3[v4], v1 - v4, *v9) != 0 )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      v10 = strlen(*v9);
      ++v7;
      ++v9;
      v4 += v10 + 1;
      v8 = &v3[-v2];
    }
    while ( v7 < 7 );
    v11 = 0;
    v12 = (const char **)(v2 + 56);
    do
    {
      if ( v5 == 1 )
      {
        *(_QWORD *)&v53[(_QWORD)v12] = &v3[v4];
        if ( strcpy_s(&v3[v4], v1 - v4, *v12) != 0 )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      ++v11;
      v4 += strlen(*v12++) + 1;
    }
    while ( v11 < 7 );
    v13 = 0;
    v14 = (const char **)(v2 + 112);
    do
    {
      if ( v5 == 1 )
      {
        *(_QWORD *)&v53[(_QWORD)v14] = &v3[v4];
        if ( strcpy_s(&v3[v4], v1 - v4, *v14) != 0 )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      ++v13;
      v4 += strlen(*v14++) + 1;
    }
    while ( v13 < 0xC );
    v15 = 0;
    v16 = (const char **)(v2 + 208);
    do
    {
      if ( v5 == 1 )
      {
        *(_QWORD *)&v53[(_QWORD)v16] = &v3[v4];
        if ( strcpy_s(&v3[v4], v1 - v4, *v16) != 0 )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      ++v15;
      v4 += strlen(*v16++) + 1;
    }
    while ( v15 < 0xC );
    v17 = 0;
    v18 = (const char **)(v2 + 304);
    do
    {
      if ( v5 == 1 )
      {
        *(_QWORD *)&v53[(_QWORD)v18] = &v3[v4];
        if ( strcpy_s(&v3[v4], v1 - v4, *v18) != 0 )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      ++v17;
      v4 += strlen(*v18++) + 1;
    }
    while ( v17 < 2 );
    if ( v5 == 1 )
    {
      *((_QWORD *)v3 + 40) = &v3[v4];
      if ( strcpy_s(&v3[v4], v1 - v4, *(const char **)(v2 + 320)) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    v19 = strlen(*(const char **)(v2 + 320)) + 1 + v4;
    if ( v5 == 1 )
    {
      *((_QWORD *)v3 + 41) = &v3[v19];
      if ( strcpy_s(&v3[v19], v1 - v19, *(const char **)(v2 + 328)) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    v20 = strlen(*(const char **)(v2 + 328)) + 1 + v19;
    if ( v5 == 1 )
    {
      *((_QWORD *)v3 + 42) = &v3[v20];
      if ( strcpy_s(&v3[v20], v1 - v20, *(const char **)(v2 + 336)) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    v21 = strlen(*(const char **)(v2 + 336)) + 1 + v20;
    if ( v5 == 1 )
      *((_QWORD *)v3 + 43) = *(unsigned int *)(v2 + 344);
    v22 = 0;
    v23 = (const wchar_t **)(v2 + 352);
    do
    {
      while ( (v21 & 1) != 0 )
        ++v21;
      if ( v5 == 1 )
      {
        v24 = (wchar_t *)&v3[2 * (v21 >> 1)];
        *(_QWORD *)&v53[(_QWORD)v23] = v24;
        if ( wcscpy_s(v24, (v1 - v21) >> 1, *v23) != 0 )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      v25 = wcslen(*v23);
      ++v22;
      ++v23;
      v21 += 2 * v25 + 2;
    }
    while ( v22 < 7 );
    v26 = 0;
    v27 = (const wchar_t **)(v2 + 408);
    do
    {
      while ( (v21 & 1) != 0 )
        ++v21;
      if ( v5 == 1 )
      {
        v28 = (wchar_t *)&v3[2 * (v21 >> 1)];
        *(_QWORD *)&v53[(_QWORD)v27] = v28;
        if ( wcscpy_s(v28, (v1 - v21) >> 1, *v27) != 0 )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      v29 = wcslen(*v27);
      ++v26;
      ++v27;
      v21 += 2 * v29 + 2;
    }
    while ( v26 < 7 );
    v30 = 0;
    v31 = (const wchar_t **)(v2 + 464);
    do
    {
      while ( (v21 & 1) != 0 )
        ++v21;
      if ( v5 == 1 )
      {
        v32 = (wchar_t *)&v3[2 * (v21 >> 1)];
        *(_QWORD *)&v53[(_QWORD)v31] = v32;
        if ( wcscpy_s(v32, (v1 - v21) >> 1, *v31) != 0 )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      v33 = wcslen(*v31);
      ++v30;
      ++v31;
      v21 += 2 * v33 + 2;
    }
    while ( v30 < 0xC );
    v34 = 0;
    v35 = (const wchar_t **)(v2 + 560);
    do
    {
      while ( (v21 & 1) != 0 )
        ++v21;
      if ( v5 == 1 )
      {
        v36 = (wchar_t *)&v3[2 * (v21 >> 1)];
        *(_QWORD *)&v53[(_QWORD)v35] = v36;
        if ( wcscpy_s(v36, (v1 - v21) >> 1, *v35) != 0 )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      v37 = wcslen(*v35);
      ++v34;
      ++v35;
      v21 += 2 * v37 + 2;
    }
    while ( v34 < 0xC );
    v38 = 0;
    v39 = (const wchar_t **)(v2 + 656);
    do
    {
      while ( (v21 & 1) != 0 )
        ++v21;
      if ( v5 == 1 )
      {
        v40 = (wchar_t *)&v3[2 * (v21 >> 1)];
        *(_QWORD *)&v53[(_QWORD)v39] = v40;
        if ( wcscpy_s(v40, (v1 - v21) >> 1, *v39) != 0 )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      v41 = wcslen(*v39);
      ++v38;
      ++v39;
      v21 += 2 * v41 + 2;
    }
    while ( v38 < 2 );
    while ( (v21 & 1) != 0 )
      ++v21;
    if ( v5 == 1 )
    {
      v42 = (wchar_t *)&v3[2 * (v21 >> 1)];
      *((_QWORD *)v3 + 84) = v42;
      if ( wcscpy_s(v42, (v1 - v21) >> 1, *(const wchar_t **)(v2 + 672)) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    for ( i = v21 + 2 * wcslen(*(const wchar_t **)(v2 + 672)) + 2; (i & 1) != 0; ++i )
      ;
    if ( v5 == 1 )
    {
      v44 = (wchar_t *)&v3[2 * (i >> 1)];
      *((_QWORD *)v3 + 85) = v44;
      if ( wcscpy_s(v44, (v1 - i) >> 1, *(const wchar_t **)(v2 + 680)) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    for ( j = i + 2 * wcslen(*(const wchar_t **)(v2 + 680)) + 2; (j & 1) != 0; ++j )
      ;
    if ( v5 == 1 )
    {
      v46 = (wchar_t *)&v3[2 * (j >> 1)];
      *((_QWORD *)v3 + 86) = v46;
      if ( wcscpy_s(v46, (v1 - j) >> 1, *(const wchar_t **)(v2 + 688)) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    for ( k = j + 2 * wcslen(*(const wchar_t **)(v2 + 688)) + 2; (k & 1) != 0; ++k )
      ;
    if ( v5 == 1 )
    {
      v48 = (wchar_t *)&v3[2 * (k >> 1)];
      *((_QWORD *)v3 + 87) = v48;
      if ( wcscpy_s(v48, (v1 - k) >> 1, *(const wchar_t **)(v2 + 696)) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    ++v5;
    v4 = k + 2 * wcslen(*(const wchar_t **)(v2 + 696)) + 2;
    if ( v5 >= 2 )
      goto LABEL_84;
  }
  v3 = nullptr;
LABEL_84:
  if ( v52 != 0 )
    *(_DWORD *)(v51 + 200) &= ~2u;
  return v3;
}
