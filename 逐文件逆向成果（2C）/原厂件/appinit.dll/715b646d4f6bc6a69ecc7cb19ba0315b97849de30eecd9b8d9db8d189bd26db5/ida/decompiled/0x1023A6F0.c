char *__cdecl sub_1023A6F0(const unsigned __int16 *a1, __int16 a2, const unsigned __int16 *a3)
{
  const unsigned __int16 *v3; // esi
  int v4; // eax
  int v5; // ebx
  __int16 v6; // ax
  int v7; // esi
  char *v8; // edx
  unsigned int v9; // edi
  unsigned __int16 v10; // cx
  unsigned int v11; // kr00_4
  char *v12; // ebx
  char *v13; // edx
  const unsigned __int16 *v14; // ecx
  char *v15; // edx
  unsigned __int16 v16; // ax
  int v17; // eax
  char *v19; // ecx
  __int16 v20; // ax
  unsigned int v21; // [esp+Ch] [ebp-10h]
  char *v22; // [esp+10h] [ebp-Ch]
  unsigned int v23; // [esp+14h] [ebp-8h]
  int v24; // [esp+18h] [ebp-4h]

  v3 = a1;
  if ( a1 == nullptr )
    return nullptr;
  v4 = wcscmp(a1, word_103CAAF4);
  if ( v4 != 0 )
    v4 = v4 < 0 ? -1 : 1;
  if ( v4 == 0 )
    return nullptr;
  v5 = 0;
  v24 = 0;
  do
    v6 = *v3++;
  while ( v6 != 0 );
  v7 = v3 - (a1 + 1);
  v21 = v7;
  v8 = (char *)calloc(v7 + 1, 2u);
  if ( v8 != nullptr )
  {
    v9 = 0;
    if ( v7 != 0 )
    {
      do
      {
        v10 = a1[v9];
        if ( a2 == v10 )
        {
          v11 = wcslen(a3);
          v23 = v11 - 1;
          if ( v11 - 1 > 1 )
          {
            v7 += v11 - 1;
            v12 = v8;
            v13 = (char *)realloc(v8, 2 * v7 + 2);
            v22 = v13;
            if ( v13 == nullptr )
            {
              if ( v12 != nullptr )
              {
                v19 = v12;
                do
                {
                  v20 = *(_WORD *)v19;
                  v19 += 2;
                }
                while ( v20 != 0 );
                memset(v12, 0, 2 * ((v19 - (v12 + 2)) >> 1));
                free(v12);
              }
              return nullptr;
            }
            v14 = a3;
            v15 = &v13[2 * (v9 + v24) - (_DWORD)a3];
            do
            {
              v16 = *v14++;
              *(const unsigned __int16 *)((char *)v14 + (_DWORD)v15 - 2) = v16;
            }
            while ( v16 != 0 );
            v5 = v23 + v24;
            v8 = v22;
            v24 += v23;
          }
        }
        else
        {
          v17 = v9 + v5;
          *(_WORD *)&v8[2 * v17] = v10;
          *(_WORD *)&v8[2 * v17 + 2] = 0;
        }
        ++v9;
      }
      while ( v9 < v21 );
    }
  }
  return v8;
}
