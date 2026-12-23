void __cdecl parse_command_line<char>(char *a1, char **a2, char *a3, unsigned int *a4, unsigned int *a5)
{
  char *v5; // esi
  bool v7; // cl
  char v8; // al
  char v9; // al
  char v10; // al
  int v11; // edx
  unsigned int v12; // eax
  bool v13; // cl
  char v14; // al
  char v15; // [esp+Eh] [ebp-2h]
  bool v16; // [esp+Fh] [ebp-1h]
  bool v17; // [esp+Fh] [ebp-1h]

  v5 = a3;
  *a5 = 0;
  *a4 = 1;
  if ( a2 != nullptr )
    *a2++ = a3;
  v7 = false;
  v16 = false;
  do
  {
    if ( *a1 == 34 )
    {
      v8 = 34;
      v7 = !v7;
      ++a1;
      v16 = v7;
    }
    else
    {
      ++*a5;
      if ( v5 != nullptr )
        *v5++ = *a1;
      v9 = *a1++;
      v15 = v9;
      if ( _ismbblead(v9) != 0 )
      {
        ++*a5;
        if ( v5 != nullptr )
          *v5++ = *a1;
        ++a1;
      }
      v8 = v15;
      if ( v15 == 0 )
      {
        --a1;
        goto LABEL_20;
      }
      v7 = v16;
    }
  }
  while ( v7 || v8 != 32 && v8 != 9 );
  if ( v5 != nullptr )
    *(v5 - 1) = 0;
LABEL_20:
  v17 = false;
LABEL_21:
  v10 = *a1;
  if ( *a1 != 0 )
  {
    while ( v10 == 32 || v10 == 9 )
      v10 = *++a1;
    if ( v10 != 0 )
    {
      if ( a2 != nullptr )
        *a2++ = v5;
      ++*a4;
      while ( 1 )
      {
        v11 = 1;
        v12 = 0;
        while ( *a1 == 92 )
        {
          ++a1;
          ++v12;
        }
        if ( *a1 == 34 )
          break;
LABEL_43:
        while ( v12 != 0 )
        {
          --v12;
          if ( v5 != nullptr )
            *v5++ = 92;
          ++*a5;
        }
        v14 = *a1;
        if ( *a1 == 0 || !v17 && (v14 == 32 || v14 == 9) )
        {
          if ( v5 != nullptr )
            *v5++ = 0;
          ++*a5;
          goto LABEL_21;
        }
        if ( v11 != 0 )
        {
          if ( v5 != nullptr )
          {
            *v5++ = v14;
            v14 = *a1;
          }
          if ( _ismbblead(v14) != 0 )
          {
            ++a1;
            ++*a5;
            if ( v5 != nullptr )
              *v5++ = *a1;
          }
          ++*a5;
        }
        ++a1;
      }
      if ( (v12 & 1) == 0 )
      {
        v13 = v17;
        if ( v17 )
        {
          if ( a1[1] == 34 )
          {
            ++a1;
            goto LABEL_39;
          }
          v13 = v17;
        }
        v11 = 0;
        v17 = !v13;
      }
LABEL_39:
      v12 >>= 1;
      goto LABEL_43;
    }
  }
  if ( a2 != nullptr )
    *a2 = nullptr;
  ++*a4;
}
