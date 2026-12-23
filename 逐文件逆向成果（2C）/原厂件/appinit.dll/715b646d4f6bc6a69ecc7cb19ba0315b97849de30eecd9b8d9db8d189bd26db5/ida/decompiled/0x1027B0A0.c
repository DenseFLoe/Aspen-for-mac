char *__stdcall sub_1027B0A0(_BYTE *a1, _BYTE *a2)
{
  rsize_t v2; // esi
  rsize_t v3; // edi
  _BYTE *v4; // ebx
  _BYTE *v5; // ecx
  int v6; // eax
  _BYTE *v7; // ecx
  int v8; // eax
  rsize_t i; // ebx
  _BYTE *v10; // ebx
  rsize_t j; // esi
  char *v12; // ecx
  unsigned int v13; // esi
  char *v14; // edi
  unsigned int v15; // eax
  unsigned int v16; // edx
  _BYTE *v17; // ecx
  unsigned int v18; // eax
  rsize_t v20; // [esp+Ch] [ebp-Ch]
  _BYTE *Block; // [esp+10h] [ebp-8h]
  char *Destination; // [esp+14h] [ebp-4h]

  v2 = 0;
  if ( a1 != nullptr && *a1 != 0 )
  {
    do
      ++v2;
    while ( a1[v2] != 0 );
  }
  v3 = 0;
  v20 = 0;
  if ( a2 == nullptr )
    goto LABEL_7;
  if ( *a2 != 0 )
  {
    do
      ++v3;
    while ( a2[v3] != 0 );
LABEL_7:
    v20 = v3;
  }
  if ( a1 == nullptr || a2 == nullptr || v2 == 0 || v3 == 0 || v2 < v3 )
    return nullptr;
  Destination = (char *)malloc(v2 + 1);
  v4 = malloc(v3 + 1);
  Block = v4;
  if ( Destination == nullptr )
  {
    if ( v4 != nullptr )
      free(v4);
    return nullptr;
  }
  if ( v4 != nullptr )
  {
    memset(Destination, 0, v2 + 1);
    memset(v4, 0, v3 + 1);
    v5 = a1 + 1;
    if ( a1 != (_BYTE *)-1 )
    {
      v6 = 0;
      if ( *v5 != 0 )
      {
        do
          ++v6;
        while ( v5[v6] != 0 );
      }
      if ( v6 + 1 <= v2 )
        strcpy_s(Destination, v2, a1 + 1);
      else
        memset(Destination, 0, v2);
    }
    v7 = a2 + 1;
    if ( a2 != (_BYTE *)-1 )
    {
      v8 = 0;
      if ( *v7 != 0 )
      {
        do
          ++v8;
        while ( v7[v8] != 0 );
      }
      if ( v8 + 1 <= v3 )
        strcpy_s(v4, v3, a2 + 1);
      else
        memset(v4, 0, v3);
    }
    for ( i = 0; i < v2; ++i )
      Destination[i] = tolower(Destination[i]);
    v10 = Block;
    for ( j = 0; j < v20; ++j )
      Block[j] = tolower((char)Block[j]);
    v12 = Destination;
    v13 = 0;
    v14 = Destination;
    if ( *Block != 0 )
    {
      do
        ++v13;
      while ( Block[v13] != 0 );
    }
    v15 = 0;
    if ( *Destination != 0 )
    {
      do
        ++v15;
      while ( Destination[v15] != 0 );
    }
    if ( v13 <= v15 )
    {
      do
      {
        v16 = 0;
        if ( v13 != 0 )
        {
          v17 = v10;
          while ( v17[v14 - Block] == *v17 )
          {
            ++v16;
            ++v17;
            if ( v16 >= v13 )
            {
              v10 = Block;
              v12 = Destination;
              goto LABEL_50;
            }
          }
          v10 = Block;
        }
        v18 = 0;
        if ( ++v14 != nullptr && *v14 != 0 )
        {
          do
            ++v18;
          while ( v14[v18] != 0 );
        }
      }
      while ( v13 <= v18 );
      v12 = Destination;
    }
    v14 = nullptr;
LABEL_50:
    free(v12);
    free(v10);
    return v14;
  }
  else
  {
    free(Destination);
    return nullptr;
  }
}
