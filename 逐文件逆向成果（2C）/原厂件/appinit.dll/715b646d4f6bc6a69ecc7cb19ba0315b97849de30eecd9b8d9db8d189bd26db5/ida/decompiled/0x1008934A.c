int __cdecl sub_1008934A(int a1, char *Str, _DWORD *a3, int a4, _WORD *a5, char *Str1, _BYTE *a7)
{
  int v7; // edi
  char v9; // al
  int v10; // ebx
  char v11; // al
  int v12; // ebp
  char v13; // al
  int i; // eax
  int v15; // eax
  int v16; // ebx
  char v17; // al
  int v18; // ebx
  char *v19; // edx
  char v20; // al

  v7 = 0;
  if ( Str == nullptr )
  {
    sub_1003063B(a1, (int)off_104092F0, 11, 2);
    return 11;
  }
  if ( sub_10089787(Str1) == 0 || *Str != 76 || (v9 = Str[1]) < 48 || v9 > 57 )
  {
    if ( strstr(Str, "<") != nullptr
      || strstr(Str, ">") != nullptr
      || strstr(Str, "#") != nullptr
      || strstr(Str, "@") != nullptr
      || strstr(Str, "?") != nullptr )
    {
      goto LABEL_57;
    }
    if ( strstr(Str, "[") != nullptr )
    {
      if ( strstr(Str, "]") == nullptr )
        goto LABEL_57;
      v10 = 0;
      *a3 = 2;
      while ( isspace(Str[v7]) != 0 || Str[v7] == 91 )
        ++v7;
      if ( isspace(Str[v7]) == 0 )
      {
        do
        {
          v11 = Str[v7];
          if ( v11 == 93 )
            break;
          if ( v10 > 76 )
            goto LABEL_57;
          *(_BYTE *)(v10 + a4) = v11;
          ++v10;
          ++v7;
        }
        while ( isspace(Str[v7]) == 0 );
        if ( v10 > 76 )
          goto LABEL_57;
      }
      *(_BYTE *)(v10 + a4) = 0;
      v12 = 0;
      while ( 1 )
      {
        v13 = Str[v7];
        if ( v13 == 93 || isspace(v13) == 0 )
          break;
        ++v7;
      }
      LOBYTE(i) = Str[v7];
      if ( (_BYTE)i != 93 )
      {
        while ( v12 <= 20 )
        {
          for ( i = (char)i; isspace(i) != 0; i = Str[v7] )
            ++v7;
          *((_BYTE *)a5 + v12++) = Str[v7];
          LOBYTE(i) = Str[++v7];
          if ( (_BYTE)i == 93 )
          {
            if ( v12 > 20 )
              goto LABEL_57;
            goto LABEL_34;
          }
        }
        goto LABEL_57;
      }
LABEL_34:
      *((_BYTE *)a5 + v12) = 0;
      if ( *(_BYTE *)a5 == 0 )
        *a5 = 42;
      return 0;
    }
  }
  if ( strstr(Str, "=") == nullptr )
  {
    *a3 = 1;
    return 0;
  }
  *a3 = 3;
  v15 = *Str;
  v16 = 0;
  while ( isspace(v15) != 0 )
    v15 = Str[++v7];
  if ( isspace(Str[v7]) == 0 )
  {
    do
    {
      v17 = Str[v7];
      if ( v17 == 61 )
        break;
      if ( v16 > 60 )
        goto LABEL_57;
      Str1[v16++] = v17;
      ++v7;
    }
    while ( isspace(Str[v7]) == 0 );
    if ( v16 > 60 )
      goto LABEL_57;
  }
  Str1[v16] = 0;
  v18 = 0;
  while ( isspace(Str[v7]) != 0 || Str[v7] == 61 )
    ++v7;
  v19 = &Str[v7];
  v20 = Str[v7];
  if ( v20 != 0 )
  {
    do
    {
      if ( v20 == 10 )
        break;
      if ( v18 > 4500 )
        goto LABEL_57;
      a7[v18++] = v20;
      v20 = *++v19;
    }
    while ( *v19 != 0 );
    if ( v18 > 4500 )
      goto LABEL_57;
  }
  a7[v18] = 0;
  if ( *Str1 == 0 || *a7 == 0 )
  {
    *a3 = 1;
LABEL_57:
    sub_1003063B(a1, (int)off_104092F0, 8, 2);
    return 8;
  }
  return 0;
}
