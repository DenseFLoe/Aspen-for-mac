_BYTE *__cdecl sub_10007092(int a1, int a2, int a3, _BYTE *a4)
{
  char v5; // bh
  int j; // edi
  char *v7; // ebp
  _BYTE *i; // eax
  char v9; // al
  char v10; // bl
  int v11; // eax
  char v12; // cl
  char v13; // dl
  unsigned __int8 v14; // al
  char v15; // bl
  _BYTE *v16; // edx
  unsigned int v17; // edi
  char v18; // cl
  int v19; // ebp
  int v20; // ebx
  int v21; // edi
  int k; // eax
  char v23; // dl
  _BYTE *v25; // [esp+14h] [ebp+10h]

  *a4 = 0;
  if ( a2 > 0 )
  {
    v5 = 0;
    j = 0;
    v7 = (char *)(a2 + a1);
    *a4 = 0;
    for ( i = (_BYTE *)(a2 + a1); ; i = v25 + 1 )
    {
      v25 = i;
      v9 = *i;
      if ( v9 == 0 )
        break;
      v10 = tolower(v9);
      v11 = isspace(v10);
      v12 = v10;
      if ( v11 != 0 )
        v12 = 48;
      a4[j] *= 16;
      v13 = a4[j];
      ++v5;
      if ( (unsigned __int8)(v12 - 48) > 9u )
      {
        if ( (unsigned __int8)(v12 - 97) > 5u )
          goto LABEL_15;
        a4[j] = v13 | (v12 - 87);
      }
      else
      {
        a4[j] = v13 | (v12 - 48);
      }
      if ( v5 == 2 )
      {
        v14 = a4[j];
        if ( v14 != 0 && isprint(v14) == 0 )
        {
LABEL_15:
          for ( j = 0; ; ++j )
          {
            v15 = *v7;
            if ( *v7 == 0 )
              break;
            if ( isprint(v15) == 0 )
            {
              j = 0;
              goto LABEL_20;
            }
            a4[j] = v15;
            ++v7;
          }
          break;
        }
        ++j;
        v5 = 0;
        a4[j] = 0;
      }
    }
LABEL_20:
    a4[j] = 0;
    if ( a3 != 0 && j > 0 )
    {
      v16 = a4 + 1;
      v17 = ((unsigned int)(j - 1) >> 1) + 1;
      do
      {
        v18 = *(v16 - 1);
        *(v16 - 1) = *v16;
        *v16 = v18;
        v16 += 2;
        --v17;
      }
      while ( v17 != 0 );
    }
    v19 = -1;
    v20 = 0;
    v21 = -1;
    if ( *a4 != 0 )
    {
      do
      {
        if ( isspace((char)a4[v20]) == 0 )
        {
          if ( v21 < 0 )
            v21 = v20;
          v19 = v20;
        }
        ++v20;
      }
      while ( a4[v20] != 0 );
      if ( v21 >= 0 && v19 >= 0 )
      {
        for ( k = v21; k <= v19; a4[k++ - v21] = v23 )
        {
          v23 = a4[k];
          if ( v23 == 0 )
            break;
        }
        a4[k - v21] = 0;
      }
    }
  }
  return a4;
}
