const char *__cdecl sub_1023A990(const char *a1)
{
  unsigned int v2; // edi
  const char *v4; // eax
  const char *v5; // ebx
  unsigned int v6; // edi
  int v7; // ebx
  unsigned int v8; // kr00_4
  unsigned int v9; // esi
  signed int v10; // esi
  char *v11; // edi
  int v12; // eax
  char v13; // al
  signed int v14; // edx
  signed int v15; // kr10_4
  char *v17; // [esp+10h] [ebp-Ch]
  const char *v18; // [esp+10h] [ebp-Ch]
  signed int v19; // [esp+14h] [ebp-8h]
  const char *v20; // [esp+18h] [ebp-4h]
  unsigned int v21; // [esp+24h] [ebp+8h]
  int v22; // [esp+24h] [ebp+8h]

  if ( a1 == nullptr )
    return nullptr;
  *(_WORD *)((char *)&v20 + 1) = 6921;
  LOBYTE(v20) = 13;
  v2 = strlen(a1);
  v21 = v2;
  v19 = &a1[strlen(a1)] - a1;
  v4 = (const char *)malloc(v2 + 1);
  v5 = v4;
  if ( v4 == nullptr )
    return nullptr;
  v4[v2] = 0;
  v6 = v2 - 1;
  if ( v21 != 0 )
  {
    v17 = (char *)&v4[v6];
    v7 = a1 - v4;
    do
    {
      v8 = v6;
      v9 = v6--;
      *v17 = v17[v7] ^ *((_BYTE *)&v20 + v8 % 3);
      --v17;
    }
    while ( v9 != 0 );
    v5 = v4;
  }
  v22 = 0;
  if ( (int)strlen(v5) > 0 )
  {
    v10 = v19;
    v18 = v5;
    v11 = (char *)v5;
    v12 = 0;
    do
    {
      if ( v12 >= v10 || strlen(v5) == 0 )
        break;
      if ( *v11 == 92 )
      {
        v13 = v11[1];
        if ( (v13 == 110 || v13 == 116 || v13 == 114) && v22 > 0 && *(v11 - 1) != 92 )
        {
          if ( v13 == 110 )
            *v11 = 10;
          else
            *v11 = v13 == 116 ? 9 : 13;
          v14 = (signed int)&v11[1 - (_DWORD)v5];
          v20 = v5 + 1;
          if ( v14 < (int)strlen(v5) )
          {
            do
            {
              if ( v14 >= v19 )
                break;
              v5[v14] = v5[v14 + 1];
              ++v14;
            }
            while ( v14 < (int)strlen(v5) );
            v11 = (char *)v18;
            v10 = v19;
          }
        }
      }
      ++v22;
      v18 = ++v11;
      v15 = strlen(v5);
      v12 = v22;
    }
    while ( v22 < v15 );
  }
  return v5;
}
