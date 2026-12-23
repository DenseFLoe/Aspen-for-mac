void *__cdecl sub_1024F750(_DWORD *a1)
{
  _DWORD *v1; // edi
  unsigned int v2; // ebx
  int v3; // eax
  __int16 *v4; // esi
  CHAR *v5; // edi
  _WORD *v6; // ecx
  __int16 v7; // ax
  int v8; // esi
  char v9; // cl
  int v10; // esi
  unsigned int v11; // eax
  void *result; // eax
  unsigned int v13; // ecx
  const WCHAR **v14; // eax
  const WCHAR *v15; // esi
  CHAR *v16; // ebx
  char *v17; // edi
  CHAR *v18; // eax
  CHAR *v19; // esi
  int v20; // eax
  _BYTE *v21; // ecx
  void *v22; // [esp+Ch] [ebp-10h]
  unsigned int v23; // [esp+10h] [ebp-Ch]
  int v24; // [esp+14h] [ebp-8h]
  int v25; // [esp+14h] [ebp-8h]
  char v26; // [esp+1Bh] [ebp-1h]

  v1 = a1;
  if ( a1 == nullptr || a1[1] == 0 )
    return nullptr;
  v26 = 0;
  v2 = 0;
  v24 = 1;
  do
  {
    v3 = *(_DWORD *)(*v1 + 4 * v2);
    v4 = *(__int16 **)v3;
    v5 = sub_1023A8D0(*(LPCWCH *)(v3 + 4));
    if ( v5 != nullptr )
    {
      v6 = v4 + 1;
      do
        v7 = *v4++;
      while ( v7 != 0 );
      v8 = v4 - v6 + sub_10253E00(strlen(v5) + 1) + v24;
      memset(v5, 0, strlen(v5));
      free(v5);
      v9 = v26;
    }
    else
    {
      v8 = v24;
      v9 = 1;
      v26 = 1;
    }
    v1 = a1;
    v10 = v8 + 2;
    ++v2;
    v24 = v10;
    v11 = a1[1];
  }
  while ( v2 < v11 );
  if ( v9 != 0 )
    return nullptr;
  result = malloc(v10 + v11);
  v22 = result;
  if ( result == nullptr )
    return nullptr;
  v13 = 0;
  v25 = (int)result;
  v23 = 0;
  if ( a1[1] != 0 )
  {
    do
    {
      v14 = *(const WCHAR ***)(*v1 + 4 * v13);
      v15 = *v14;
      v16 = sub_1023A8D0(v14[1]);
      v17 = (char *)sub_10253BE0(v16, strlen(v16) + 1);
      v18 = sub_1023A8D0(v15);
      v19 = v18;
      if ( v17 != nullptr && v18 != nullptr )
      {
        v20 = sub_10245710(v25, (int)"%s %s", v18, v17);
        if ( v20 > 0 )
        {
          v21 = (_BYTE *)(v20 + v25);
          if ( v23 != a1[1] - 1 )
            *v21 = 32;
          v25 = (int)(v21 + 1);
        }
      }
      if ( v16 != nullptr )
      {
        memset(v16, 0, strlen(v16));
        free(v16);
      }
      if ( v17 != nullptr )
      {
        memset(v17, 0, strlen(v17));
        free(v17);
      }
      if ( v19 != nullptr )
      {
        memset(v19, 0, strlen(v19));
        free(v19);
      }
      v1 = a1;
      v13 = v23 + 1;
      v23 = v13;
    }
    while ( v13 < a1[1] );
    return v22;
  }
  return result;
}
