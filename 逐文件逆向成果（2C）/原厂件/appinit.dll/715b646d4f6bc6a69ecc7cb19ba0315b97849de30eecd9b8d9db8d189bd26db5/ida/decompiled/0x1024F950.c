void *__cdecl sub_1024F950(_DWORD *a1)
{
  _DWORD *v1; // esi
  unsigned int v2; // edi
  int v3; // ebx
  CHAR *v4; // eax
  CHAR *v5; // esi
  char v6; // cl
  unsigned int v7; // eax
  void *result; // eax
  unsigned int v9; // ebx
  CHAR *v10; // edi
  const char *v11; // eax
  char *v12; // esi
  int v13; // eax
  _BYTE *v14; // ecx
  void *v15; // [esp+Ch] [ebp-Ch]
  int v16; // [esp+10h] [ebp-8h]
  char v17; // [esp+17h] [ebp-1h]

  v1 = a1;
  if ( a1 == nullptr || a1[1] == 0 )
    return nullptr;
  v2 = 0;
  v17 = 0;
  v3 = 1;
  do
  {
    v4 = sub_1023A8D0(*(LPCWCH *)(*v1 + 4 * v2));
    v5 = v4;
    if ( v4 != nullptr )
    {
      v3 += sub_10253E00(strlen(v4) + 1);
      memset(v5, 0, strlen(v5));
      free(v5);
      v6 = v17;
    }
    else
    {
      v6 = 1;
      v17 = 1;
    }
    v1 = a1;
    ++v2;
    ++v3;
    v7 = a1[1];
  }
  while ( v2 < v7 );
  if ( v6 != 0 )
    return nullptr;
  result = malloc(v3 + v7);
  v15 = result;
  if ( result == nullptr )
    return nullptr;
  v9 = 0;
  v16 = (int)result;
  if ( a1[1] != 0 )
  {
    do
    {
      v10 = sub_1023A8D0(*(LPCWCH *)(*v1 + 4 * v9));
      v11 = (const char *)sub_10253BE0(v10, strlen(v10) + 1);
      v12 = (char *)v11;
      if ( v11 != nullptr )
      {
        v13 = sub_10245710(v16, (int)"%s", v11);
        if ( v13 > 0 )
        {
          v14 = (_BYTE *)(v13 + v16);
          if ( v9 != a1[1] - 1 )
            *v14 = 32;
          v16 = (int)(v14 + 1);
        }
      }
      if ( v10 != nullptr )
      {
        memset(v10, 0, strlen(v10));
        free(v10);
      }
      if ( v12 != nullptr )
      {
        memset(v12, 0, strlen(v12));
        free(v12);
      }
      v1 = a1;
      ++v9;
    }
    while ( v9 < a1[1] );
    return v15;
  }
  return result;
}
