void *__fastcall sub_180024820(char *Str, __int64 a2)
{
  char *v2; // r14
  const char *v4; // rsi
  __int64 v6; // rbx
  __int64 v7; // rax
  int v8; // r12d
  __int64 v9; // rax
  bool v10; // zf
  int v11; // edi
  __int64 v12; // rax
  char *v13; // rdi
  __int64 v14; // rax
  int v15; // ebp
  __int64 v16; // rax
  __int64 v17; // r15
  char *v18; // rdi
  __int64 *v19; // r15
  __int64 v20; // rcx
  int v21; // ebp
  __int64 v22; // rax
  void *v23; // rbp
  char *v24; // rax
  char *v25; // r14
  signed __int64 v26; // rdi
  __int64 v27; // r8
  __int64 v28; // rbx
  void **v29; // rdi
  __int64 v30; // rbx
  void **v31; // rdi
  __int64 v32; // rbx
  void **v33; // rdi
  __int64 v34; // rbx
  void **v35; // rdi
  __int64 v36; // rbx
  void **v37; // rdi
  __int64 v38; // rbx
  void **v39; // rdi
  _QWORD v40[12]; // [rsp+20h] [rbp-88h] BYREF

  v2 = nullptr;
  v4 = Str;
  if ( Str == nullptr )
    return nullptr;
  v6 = -1;
  v7 = -1;
  do
    ++v7;
  while ( Str[v7] != 0 );
  if ( (_DWORD)v7 == 0 )
    return nullptr;
  v8 = 1;
  memset(v40, 0, 0x58u);
  if ( a2 != 0 )
  {
    v9 = -1;
    do
      v10 = *(_BYTE *)(a2 + v9++ + 1) == 0;
    while ( !v10 );
    v11 = v9 + 1;
    v12 = sub_1800254A0((unsigned int)(v9 + 1), 1u);
    v2 = (char *)v12;
    if ( v12 == 0 )
      return nullptr;
    sub_18002F740(v12, a2, v11);
  }
  v13 = j_strtok(v2, asc_1804787FC);
  if ( v13 == nullptr )
  {
    free(v2);
    return nullptr;
  }
  v14 = -1;
  do
    v10 = v13[++v14] == 0;
  while ( !v10 );
  v15 = v14 + 1;
  v16 = sub_180025470((unsigned int)(v14 + 1));
  v17 = v16;
  v40[0] = v16;
  if ( v16 == 0 )
  {
    free(v2);
    return nullptr;
  }
  sub_18002F740(v16, v13, v15);
  v18 = j_strtok(nullptr, asc_180478834);
  if ( v18 != nullptr )
  {
    v19 = &v40[1];
    while ( *v18 != 0 )
    {
      v20 = -1;
      do
        v10 = v18[++v20] == 0;
      while ( !v10 );
      v21 = v20 + 1;
      v22 = sub_180025470((unsigned int)(v20 + 1));
      *v19 = v22;
      if ( v22 == 0 )
      {
        free(v2);
        v30 = 0;
        if ( v40[0] != 0 )
        {
          v31 = (void **)v40;
          do
          {
            free(*v31);
            *v31 = nullptr;
            v31 = (void **)&v40[++v30];
          }
          while ( *v31 != nullptr );
        }
        return nullptr;
      }
      sub_18002F740(v22, v18, v21);
      ++v8;
      ++v19;
      v18 = j_strtok(nullptr, asc_180478834);
      if ( v18 == nullptr )
        break;
    }
    v17 = v40[0];
  }
  free(v2);
  do
    v10 = v4[++v6] == 0;
  while ( !v10 );
  v23 = (void *)sub_180025470((unsigned int)(v6 + 2));
  while ( 1 )
  {
    if ( v23 == nullptr )
    {
LABEL_46:
      free(v23);
      v32 = 0;
      if ( v17 != 0 )
      {
        v33 = (void **)v40;
        do
        {
          free(*v33);
          *v33 = nullptr;
          v33 = (void **)&v40[++v32];
        }
        while ( *v33 != nullptr );
      }
      return nullptr;
    }
    v24 = strchr(v4, 32);
    v25 = v24;
    if ( v24 == nullptr )
    {
      free(v23);
      v38 = 0;
      if ( v17 != 0 )
      {
        v39 = (void **)v40;
        do
        {
          if ( *v39 != nullptr )
          {
            free(*v39);
            *v39 = nullptr;
          }
          *v39 = nullptr;
          v39 = (void **)&v40[++v38];
        }
        while ( *v39 != nullptr );
      }
      return nullptr;
    }
    v26 = v24 - v4;
    strncpy((char *)v23, v4, v24 - v4);
    *((_BYTE *)v23 + v26) = 0;
    sub_1800285B0(v23);
    if ( strcmp((const char *)v23, aNull_10) == 0 )
    {
      free(v23);
      v36 = 0;
      if ( v17 != 0 )
      {
        v37 = (void **)v40;
        do
        {
          free(*v37);
          *v37 = nullptr;
          v37 = (void **)&v40[++v36];
        }
        while ( *v37 != nullptr );
      }
      return nullptr;
    }
    if ( a2 == 0 )
    {
      v34 = 0;
      if ( v17 != 0 )
      {
        v35 = (void **)v40;
        do
        {
          free(*v35);
          *v35 = nullptr;
          v35 = (void **)&v40[++v34];
        }
        while ( *v35 != nullptr );
      }
      return v23;
    }
    v27 = 0;
    if ( v8 <= 0LL )
      break;
    while ( strcmp((const char *)v23, (const char *)v40[v27]) != 0 )
    {
      if ( ++v27 >= v8 )
        goto LABEL_37;
    }
    v4 = v25 + 1;
    if ( v25 == (char *)-1LL )
      goto LABEL_46;
  }
LABEL_37:
  v28 = 0;
  if ( v17 == 0 )
    return v23;
  v29 = (void **)v40;
  do
  {
    free(*v29);
    *v29 = nullptr;
    v29 = (void **)&v40[++v28];
  }
  while ( *v29 != nullptr );
  return v23;
}
