wchar_t *sub_1025D060()
{
  int v0; // esi
  wchar_t *v1; // edi
  char *v2; // ebx
  WCHAR *v3; // eax
  WCHAR *v4; // edi
  __int16 *v5; // ecx
  int v6; // edx
  __int16 v7; // ax
  wchar_t *v8; // esi
  int v9; // eax
  WCHAR *v10; // ecx
  __int16 v11; // ax
  char *v12; // ecx
  __int16 v13; // ax
  char *v14; // ebx
  WCHAR *v15; // eax
  WCHAR *v16; // edi
  __int16 *v17; // ecx
  int v18; // edx
  __int16 v19; // ax
  wchar_t *v20; // esi
  int v21; // eax
  WCHAR *v22; // ecx
  __int16 v23; // ax
  char *v24; // ecx
  __int16 v25; // ax
  int v27; // [esp+Ch] [ebp-8h]
  wchar_t *v28; // [esp+10h] [ebp-4h]

  v0 = 1;
  v1 = nullptr;
  v27 = 1;
  v28 = nullptr;
  v2 = (char *)sub_1023AB30(aFYZLgX_3);
  if ( v2 != nullptr )
  {
    v3 = (WCHAR *)malloc(0xB4u);
    v4 = v3;
    if ( v3 != nullptr )
    {
      v5 = (__int16 *)v2;
      v6 = (char *)v3 - v2;
      do
      {
        v7 = *v5++;
        *(__int16 *)((char *)v5 + v6 - 2) = v7;
      }
      while ( v7 != 0 );
      sub_1023B370((int)v4, a48jK98);
      v8 = sub_10242ED0(v4);
      if ( !sub_10256F10(v8) )
        v8 = (wchar_t *)sub_10243760((LPCWSTR)v2);
      if ( v8 != nullptr )
      {
        v9 = wcscmp(v8, word_103CAAF4);
        if ( v9 != 0 )
          v9 = v9 < 0 ? -1 : 1;
        if ( v9 != 0 )
        {
          v28 = v8;
          v27 = 0;
        }
      }
      v10 = v4;
      do
        v11 = *v10++;
      while ( v11 != 0 );
      memset(v4, 0, 2 * (v10 - (v4 + 1)));
      free(v4);
      v0 = v27;
    }
    v12 = v2;
    do
    {
      v13 = *(_WORD *)v12;
      v12 += 2;
    }
    while ( v13 != 0 );
    memset(v2, 0, 2 * ((v12 - (v2 + 2)) >> 1));
    free(v2);
    if ( v0 != 1 )
      return v28;
    v1 = v28;
  }
  v14 = (char *)sub_1023AB30(aFYZLgX_4);
  if ( v14 != nullptr )
  {
    v15 = (WCHAR *)malloc(0xB4u);
    v16 = v15;
    if ( v15 != nullptr )
    {
      v17 = (__int16 *)v14;
      v18 = (char *)v15 - v14;
      do
      {
        v19 = *v17++;
        *(__int16 *)((char *)v17 + v18 - 2) = v19;
      }
      while ( v19 != 0 );
      sub_1023B370((int)v16, a48jK98);
      v20 = sub_10242ED0(v16);
      if ( !sub_10256F10(v20) )
        v20 = (wchar_t *)sub_10243760((LPCWSTR)v14);
      if ( v20 != nullptr )
      {
        v21 = wcscmp(v20, word_103CAAF4);
        if ( v21 != 0 )
          v21 = v21 < 0 ? -1 : 1;
        if ( v21 != 0 )
          v28 = v20;
      }
      v22 = v16;
      do
        v23 = *v22++;
      while ( v23 != 0 );
      memset(v16, 0, 2 * (v22 - (v16 + 1)));
      free(v16);
    }
    v24 = v14;
    do
    {
      v25 = *(_WORD *)v24;
      v24 += 2;
    }
    while ( v25 != 0 );
    memset(v14, 0, 2 * ((v24 - (v14 + 2)) >> 1));
    free(v14);
    return v28;
  }
  return v1;
}
