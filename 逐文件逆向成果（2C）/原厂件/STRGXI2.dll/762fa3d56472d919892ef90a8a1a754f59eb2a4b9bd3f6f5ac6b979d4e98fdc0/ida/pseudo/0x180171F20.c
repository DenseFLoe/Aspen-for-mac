const char *__fastcall sub_180171F20(const char *a1, const char *a2, const char *a3, const char **a4)
{
  int i; // r14d
  int v5; // edi
  const char *v6; // rbp
  const char *v7; // r13
  const char *v8; // rbx
  __int64 v10; // rsi
  const char *v11; // r15
  __int64 v12; // r12
  __int64 v13; // rax

  i = 0;
  v5 = 0;
  v6 = (const char *)&unk_180544672;
  v7 = (const char *)&unk_180544673;
  v8 = a1;
  if ( a2 != nullptr )
    v6 = a2;
  if ( a3 != nullptr )
    v7 = a3;
  if ( a1 == nullptr )
  {
    v8 = *a4;
    if ( *a4 == nullptr )
      return nullptr;
  }
  if ( strcmp(v8, (const char *)&unk_180544674) == 0 )
    return nullptr;
  if ( *v8 != 0 )
  {
    while ( strchr(v6, *v8) != nullptr )
    {
      if ( *++v8 == 0 )
        return nullptr;
    }
  }
  v10 = -1;
  v11 = v8;
  v12 = -1;
  do
    ++v12;
  while ( v8[v12] != 0 );
  for ( ; *v8 != 0; ++v8 )
  {
    if ( i != 0 )
      break;
    if ( strchr(v7, *v8) != nullptr )
    {
      *v8 = 0;
      i = 1;
    }
    else if ( strchr(v6, *v8) != nullptr )
    {
      *v8++ = 0;
      for ( i = 1; *v8 != 0; ++v5 )
      {
        if ( strchr(v6, *v8) == nullptr )
          break;
        ++v8;
      }
      if ( strchr(v7, *v8) != nullptr )
      {
        *v8 = 0;
        ++v5;
      }
    }
    else
    {
      i = 0;
    }
  }
  v13 = -1;
  do
    ++v13;
  while ( v11[v13] != 0 );
  if ( (int)v12 <= (int)v13 )
  {
    *a4 = nullptr;
    return v11;
  }
  else
  {
    while ( v11[++v10] != 0 )
      ;
    *a4 = &v11[v10 + 1 + v5];
    return v11;
  }
}
