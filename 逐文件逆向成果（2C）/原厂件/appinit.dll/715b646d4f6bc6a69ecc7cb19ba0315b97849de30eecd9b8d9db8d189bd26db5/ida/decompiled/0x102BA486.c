int __cdecl common_tcsncat_s<char>(char *const a1, unsigned int a2, const char *a3, unsigned int a4)
{
  char *v4; // ecx
  const char *v6; // ebx
  int *v7; // eax
  unsigned int v8; // esi
  char *v9; // edx
  unsigned int v10; // eax
  const char *v11; // ebx
  char v12; // al
  unsigned int i; // ecx
  char v14; // al
  int v15; // [esp-4h] [ebp-14h]
  unsigned int v16; // [esp+Ch] [ebp-4h]

  v4 = a1;
  if ( a4 != 0 )
  {
    if ( a1 == nullptr )
    {
LABEL_10:
      v7 = _errno();
      v15 = 22;
LABEL_11:
      *v7 = v15;
      _invalid_parameter_noinfo();
      return v15;
    }
  }
  else if ( a1 == nullptr )
  {
    if ( a2 == 0 )
      return 0;
    goto LABEL_10;
  }
  if ( a2 == 0 )
    goto LABEL_10;
  v6 = a3;
  if ( a4 == 0 || a3 != nullptr )
  {
    v8 = a2;
    v9 = a1;
    v10 = a4;
    do
    {
      if ( *v9 == 0 )
        break;
      ++v9;
      --v8;
    }
    while ( v8 != 0 );
    if ( v8 != 0 )
    {
      if ( a4 == -1 )
      {
        v11 = (const char *)(a3 - v9);
        do
        {
          v12 = v9[(_DWORD)v11];
          *v9++ = v12;
          if ( v12 == 0 )
            break;
          --v8;
        }
        while ( v8 != 0 );
      }
      else
      {
        if ( a4 != 0 )
        {
          for ( i = a4; i != 0; --i )
          {
            v14 = *v6;
            *v9++ = *v6++;
            if ( v14 == 0 )
              break;
            if ( --v8 == 0 )
              break;
          }
          v16 = i;
          v4 = a1;
          v10 = v16;
        }
        if ( v10 == 0 )
          *v9 = 0;
      }
      if ( v8 != 0 )
        return 0;
      if ( a4 != -1 )
      {
        *v4 = 0;
        v7 = _errno();
        v15 = 34;
        goto LABEL_11;
      }
      v4[a2 - 1] = 0;
      return 80;
    }
  }
  *a1 = 0;
  goto LABEL_10;
}
