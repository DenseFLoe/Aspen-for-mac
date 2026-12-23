__int64 __fastcall _crtwsetenv(const wchar_t **a1, int a2)
{
  int v2; // ebx
  unsigned int v4; // edi
  wchar_t *v5; // rbp
  wchar_t *v6; // rax
  wchar_t *v7; // r12
  wchar_t **v8; // rsi
  BOOL v9; // r13d
  const wchar_t **v10; // rbx
  int v11; // ecx
  _QWORD *v12; // rax
  wchar_t **v13; // r14
  const wchar_t *v14; // rax
  signed __int64 v15; // rbx
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  wchar_t **v19; // r14
  const wchar_t *v20; // rax
  __int64 v21; // rbx
  __int64 v22; // r12
  __int64 v23; // rsi
  wchar_t **v24; // rcx
  wchar_t *v25; // rax
  _QWORD *v26; // rax
  int v27; // eax
  size_t v28; // rax
  wchar_t *v29; // rbx
  size_t v30; // rax
  wchar_t *v31; // rdx
  const WCHAR *v32; // rdx

  v2 = a2;
  v4 = 0;
  if ( a1 == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 0xFFFFFFFFLL;
  }
  v5 = (wchar_t *)*a1;
  if ( *a1 == nullptr || (v6 = wcschr(*a1, 0x3Du), v7 = v6, v6 == nullptr) || v5 == v6 )
  {
LABEL_23:
    *errno() = 22;
    return 0xFFFFFFFFLL;
  }
  v8 = (wchar_t **)qword_18054FE50;
  v9 = v6[1] == 0;
  if ( qword_18054FE50 == (void *)qword_18054FE78 )
  {
    v10 = (const wchar_t **)qword_18054FE50;
    v11 = 0;
    v12 = qword_18054FE50;
    if ( qword_18054FE50 != nullptr )
    {
      if ( *(_QWORD *)qword_18054FE50 != 0 )
      {
        do
        {
          ++v12;
          ++v11;
        }
        while ( *v12 != 0 );
      }
      v13 = (wchar_t **)calloc_crt(v11 + 1, 8);
      v8 = v13;
      if ( v13 == nullptr )
        amsg_exit(9u);
      v14 = *v10;
      if ( *v10 != nullptr )
      {
        v15 = (char *)v10 - (char *)v13;
        do
        {
          *v13++ = wcsdup(v14);
          v14 = *(wchar_t **)((char *)v13 + v15);
        }
        while ( v14 != nullptr );
      }
      *v13 = nullptr;
    }
    else
    {
      v8 = nullptr;
    }
    v2 = a2;
    qword_18054FE50 = v8;
  }
  if ( v8 == nullptr )
  {
    if ( v2 != 0 && qword_18054FE48 != nullptr )
    {
      qword_18054F560 = (wchar_t *)_crtGetEnvironmentStringsW();
      if ( (int)wsetenvp() < 0 && (unsigned int)_mbtow_environ() != 0 )
        goto LABEL_23;
    }
    else
    {
      if ( v9 )
        return 0;
      if ( qword_18054FE48 == nullptr )
      {
        v17 = malloc_crt(8u);
        qword_18054FE48 = v17;
        if ( v17 == nullptr )
          return 0xFFFFFFFFLL;
        *v17 = 0;
        v8 = (wchar_t **)qword_18054FE50;
        if ( qword_18054FE50 != nullptr )
          goto LABEL_33;
      }
      v18 = malloc_crt(8u);
      qword_18054FE50 = v18;
      if ( v18 == nullptr )
        return 0xFFFFFFFFLL;
      *v18 = 0;
    }
    v8 = (wchar_t **)qword_18054FE50;
  }
LABEL_33:
  v19 = v8;
  if ( v8 == nullptr )
    return 0xFFFFFFFFLL;
  v20 = *v8;
  v21 = (__int64)v8;
  v22 = v7 - v5;
  if ( *v8 != nullptr )
  {
    while ( wcsnicoll(v5, v20, (int)v22) != 0
         || *(_WORD *)(*(_QWORD *)v21 + 2LL * (int)v22) != 61 && *(_WORD *)(*(_QWORD *)v21 + 2LL * (int)v22) != 0 )
    {
      v21 += 8;
      v20 = *(const wchar_t **)v21;
      if ( *(_QWORD *)v21 == 0 )
      {
        v8 = (wchar_t **)qword_18054FE50;
        goto LABEL_40;
      }
    }
    v8 = (wchar_t **)qword_18054FE50;
    v21 = (v21 - (__int64)qword_18054FE50) >> 3;
  }
  else
  {
LABEL_40:
    LODWORD(v21) = -(int)((v21 - (__int64)v8) >> 3);
  }
  if ( (int)v21 < 0 || *v19 == nullptr )
  {
    if ( !v9 )
    {
      if ( (int)v21 < 0 )
        LODWORD(v21) = -(int)v21;
      v27 = v21 + 2;
      if ( (int)v21 + 2 <= (int)v21 )
        return 0xFFFFFFFFLL;
      if ( (unsigned __int64)v27 >= 0x1FFFFFFFFFFFFFFFLL )
        return 0xFFFFFFFFLL;
      v26 = recalloc_crt(v8, 8u, v27);
      if ( v26 == nullptr )
        return 0xFFFFFFFFLL;
      v26[(int)v21] = v5;
      v26[(int)v21 + 1] = 0;
      *a1 = nullptr;
LABEL_49:
      qword_18054FE50 = v26;
      goto LABEL_59;
    }
    free(v5);
    *a1 = nullptr;
    return 0;
  }
  v23 = (int)v21;
  free(v19[(int)v21]);
  if ( v9 )
  {
    if ( v19[(int)v21] != nullptr )
    {
      v24 = &v19[(int)v21 + 1];
      do
      {
        v25 = *v24;
        LODWORD(v21) = v21 + 1;
        ++v24;
        v19[v23++] = v25;
      }
      while ( v19[v23] != nullptr );
    }
    if ( (unsigned __int64)(int)v21 >= 0x1FFFFFFFFFFFFFFFLL )
      goto LABEL_59;
    v26 = recalloc_crt(qword_18054FE50, (int)v21, 8u);
    if ( v26 == nullptr )
      goto LABEL_59;
    goto LABEL_49;
  }
  v19[(int)v21] = v5;
  *a1 = nullptr;
LABEL_59:
  if ( a2 != 0 )
  {
    v28 = wcslen(v5);
    v29 = (wchar_t *)calloc_crt(v28 + 2, 2);
    if ( v29 != nullptr )
    {
      v30 = wcslen(v5);
      if ( wcscpy_s(v29, v30 + 2, v5) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v31 = &v29[v22];
      *v31 = 0;
      v32 = v31 + 1;
      if ( v9 )
        v32 = nullptr;
      if ( !SetEnvironmentVariableW(v29, v32) )
      {
        v4 = 0xFFFFFFFF;
        *errno() = 42;
      }
      free(v29);
    }
  }
  if ( v9 )
  {
    free(v5);
    *a1 = nullptr;
  }
  return v4;
}
