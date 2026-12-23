_BYTE *__cdecl sub_1004EDDE(char *a1, int a2, int a3, _BYTE *a4)
{
  char v5; // bl
  int i; // edi
  char *v7; // ebp
  char *v8; // eax
  char v9; // cl
  char v10; // al
  char v11; // al
  char v12; // bl
  _BYTE *v13; // edx
  unsigned int v14; // edi
  char v15; // cl
  int v16; // ebp
  int v17; // ebx
  int v18; // edi
  int j; // eax
  char v20; // dl
  char v22; // [esp+10h] [ebp+4h]
  char *v23; // [esp+1Ch] [ebp+10h]

  v5 = tolower(*a1);
  *a4 = 0;
  if ( a2 > 0 )
  {
    i = 0;
    v7 = &a1[a2];
    v22 = 0;
    *a4 = 0;
    v8 = v7;
    v23 = v7;
    while ( *v8 != 0 )
    {
      if ( isspace(v5) != 0 )
        v5 = 48;
      a4[i] *= 16;
      v9 = v22 + 1;
      v10 = v5 - 48;
      ++v22;
      if ( (unsigned __int8)(v5 - 48) > 9u )
      {
        if ( (unsigned __int8)(v5 - 97) > 5u )
          goto LABEL_14;
        v10 = v5 - 87;
      }
      v11 = a4[i] | v10;
      a4[i] = v11;
      if ( v9 == 2 )
      {
        if ( v11 != 0 && isprint(v11) == 0 )
        {
LABEL_14:
          for ( i = 0; ; ++i )
          {
            v12 = *v7;
            if ( *v7 == 0 )
              break;
            if ( isprint(v12) == 0 )
            {
              i = 0;
              goto LABEL_19;
            }
            a4[i] = v12;
            ++v7;
          }
          break;
        }
        ++i;
        v22 = 0;
        a4[i] = 0;
      }
      v8 = ++v23;
    }
LABEL_19:
    a4[i] = 0;
    if ( a3 != 0 && i > 0 )
    {
      v13 = a4 + 1;
      v14 = ((unsigned int)(i - 1) >> 1) + 1;
      do
      {
        v15 = *(v13 - 1);
        *(v13 - 1) = *v13;
        *v13 = v15;
        v13 += 2;
        --v14;
      }
      while ( v14 != 0 );
    }
    v16 = -1;
    v17 = 0;
    v18 = -1;
    if ( *a4 != 0 )
    {
      do
      {
        if ( isspace((char)a4[v17]) == 0 )
        {
          if ( v18 < 0 )
            v18 = v17;
          v16 = v17;
        }
        ++v17;
      }
      while ( a4[v17] != 0 );
      if ( v18 >= 0 && v16 >= 0 )
      {
        for ( j = v18; j <= v16; a4[j++ - v18] = v20 )
        {
          v20 = a4[j];
          if ( v20 == 0 )
            break;
        }
        a4[j - v18] = 0;
      }
    }
  }
  return a4;
}
