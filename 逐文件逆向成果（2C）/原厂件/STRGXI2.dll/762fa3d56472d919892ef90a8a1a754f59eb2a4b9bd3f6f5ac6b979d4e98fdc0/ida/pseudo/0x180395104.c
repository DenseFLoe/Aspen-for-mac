__int64 __fastcall _crtsetenv(const unsigned __int8 **a1, int a2)
{
  int v2; // ebx
  unsigned int v4; // edi
  unsigned __int8 *v5; // rbp
  unsigned __int8 *v6; // rax
  unsigned __int8 *v7; // r13
  char **v8; // rsi
  BOOL v9; // r12d
  const char **v10; // rbx
  int v11; // ecx
  _QWORD *v12; // rax
  char **v13; // r14
  const char *v14; // rax
  signed __int64 v15; // rbx
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  char **v19; // r14
  const unsigned __int8 *v20; // rax
  __int64 v21; // rbx
  size_t v22; // rsi
  __int64 v23; // rsi
  char **v24; // rcx
  char *v25; // rax
  _QWORD *v26; // rax
  int v27; // eax
  size_t v28; // rax
  char *v29; // rbx
  size_t v30; // rax
  unsigned __int8 *v31; // rdx
  const CHAR *v32; // rdx

  v2 = a2;
  v4 = 0;
  if ( a1 == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 0xFFFFFFFFLL;
  }
  v5 = (unsigned __int8 *)*a1;
  if ( *a1 == nullptr || (v6 = mbschr(*a1, 0x3Du), v7 = v6, v6 == nullptr) || v5 == v6 )
  {
LABEL_22:
    *errno() = 22;
    return 0xFFFFFFFFLL;
  }
  v8 = (char **)qword_18054FE48;
  v9 = v6[1] == 0;
  if ( qword_18054FE48 == (void *)qword_18054FE80 )
  {
    v10 = (const char **)qword_18054FE48;
    v11 = 0;
    v12 = qword_18054FE48;
    if ( qword_18054FE48 != nullptr )
    {
      if ( *(_QWORD *)qword_18054FE48 != 0 )
      {
        do
        {
          ++v12;
          ++v11;
        }
        while ( *v12 != 0 );
      }
      v13 = (char **)calloc_crt(v11 + 1, 8);
      v8 = v13;
      if ( v13 == nullptr )
        amsg_exit(9u);
      v14 = *v10;
      if ( *v10 != nullptr )
      {
        v15 = (char *)v10 - (char *)v13;
        do
        {
          *v13++ = strdup(v14);
          v14 = *(char **)((char *)v13 + v15);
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
    qword_18054FE48 = v8;
  }
  if ( v8 == nullptr )
  {
    if ( v2 != 0 && qword_18054FE50 != nullptr )
    {
      if ( (unsigned int)_wtomb_environ() != 0 )
        goto LABEL_22;
    }
    else
    {
      if ( v9 )
        return 0;
      v17 = malloc_crt(8u);
      qword_18054FE48 = v17;
      if ( v17 == nullptr )
        return 0xFFFFFFFFLL;
      *v17 = 0;
      if ( qword_18054FE50 == nullptr )
      {
        v18 = malloc_crt(8u);
        qword_18054FE50 = v18;
        if ( v18 == nullptr )
          return 0xFFFFFFFFLL;
        *v18 = 0;
      }
    }
    v8 = (char **)qword_18054FE48;
  }
  v19 = v8;
  if ( v8 == nullptr )
    return 0xFFFFFFFFLL;
  v20 = (const unsigned __int8 *)*v8;
  v21 = (__int64)v8;
  if ( *v8 != nullptr )
  {
    v22 = (int)v7 - (int)v5;
    while ( mbsnbicoll(v5, v20, v22) != 0
         || *(_BYTE *)(v22 + *(_QWORD *)v21) != 61 && *(_BYTE *)(v22 + *(_QWORD *)v21) != 0 )
    {
      v21 += 8;
      v20 = *(const unsigned __int8 **)v21;
      if ( *(_QWORD *)v21 == 0 )
      {
        v8 = (char **)qword_18054FE48;
        goto LABEL_39;
      }
    }
    v8 = (char **)qword_18054FE48;
    v21 = (v21 - (__int64)qword_18054FE48) >> 3;
  }
  else
  {
LABEL_39:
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
LABEL_48:
      qword_18054FE48 = v26;
      goto LABEL_58;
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
      goto LABEL_58;
    v26 = recalloc_crt(qword_18054FE48, (int)v21, 8u);
    if ( v26 == nullptr )
      goto LABEL_58;
    goto LABEL_48;
  }
  v19[(int)v21] = (char *)v5;
  *a1 = nullptr;
LABEL_58:
  if ( a2 != 0 )
  {
    v28 = strlen((const char *)v5);
    v29 = (char *)calloc_crt(v28 + 2, 1);
    if ( v29 != nullptr )
    {
      v30 = strlen((const char *)v5);
      if ( strcpy_s(v29, v30 + 2, (const char *)v5) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v31 = &v7[v29 - (char *)v5];
      *v31 = 0;
      v32 = (const CHAR *)(v31 + 1);
      if ( v9 )
        v32 = nullptr;
      if ( !SetEnvironmentVariableA(v29, v32) )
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
