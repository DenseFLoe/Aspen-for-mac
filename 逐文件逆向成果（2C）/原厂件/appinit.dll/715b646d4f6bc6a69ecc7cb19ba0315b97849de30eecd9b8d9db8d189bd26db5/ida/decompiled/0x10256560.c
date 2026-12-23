const char *__cdecl sub_10256560(const char *a1, wchar_t *Str)
{
  const char *result; // eax
  char *v3; // edi
  const char *v4; // ecx
  wchar_t *v5; // esi
  const char *v6; // edx
  __int16 v7; // ax
  wchar_t *v8; // eax
  wchar_t *v9; // ebx
  char *v10; // edx
  char *v11; // esi
  __int16 v12; // ax
  unsigned int v13; // edx
  wchar_t *v14; // edi
  wchar_t v15; // ax
  unsigned __int16 *v16; // eax
  unsigned __int16 *v17; // esi
  wchar_t *v18; // edx
  wchar_t *v19; // esi
  char *v20; // ecx
  __int16 v21; // ax
  int v22; // esi
  wchar_t *v23; // ecx
  int v24; // esi
  __int16 v25; // ax
  size_t v26; // esi
  wchar_t *v27; // edi
  wchar_t *v28; // ecx
  __int16 v29; // ax
  unsigned __int16 *v30; // ecx
  __int16 v31; // ax
  char *v32; // ecx
  __int16 v33; // ax
  wchar_t *v34; // [esp+8h] [ebp-10h]
  wchar_t *v35; // [esp+Ch] [ebp-Ch]
  wchar_t *SubStr; // [esp+10h] [ebp-8h]
  const unsigned __int16 *v37; // [esp+14h] [ebp-4h]

  result = sub_1023AB30(a1);
  v3 = (char *)result;
  v37 = (const unsigned __int16 *)result;
  if ( result != nullptr )
  {
    v4 = result;
    v5 = nullptr;
    v35 = nullptr;
    v6 = result + 2;
    do
    {
      v7 = *(_WORD *)v4;
      v4 += 2;
    }
    while ( v7 != 0 );
    v8 = (wchar_t *)malloc(2 * ((v4 - v6) >> 1) + 6);
    v9 = v8;
    if ( v8 != nullptr )
    {
      sub_1023B3F0((int)v8, "1");
      v10 = v3;
      v11 = v3;
      do
      {
        v12 = *(_WORD *)v10;
        v10 += 2;
      }
      while ( v12 != 0 );
      v13 = v10 - v3;
      v14 = v9 - 1;
      do
      {
        v15 = v14[1];
        ++v14;
      }
      while ( v15 != 0 );
      qmemcpy(v14, v11, v13);
      sub_1023B370((int)v9, "3");
      v3 = (char *)v37;
      v34 = wcsstr(Str, v9);
      if ( v34 != nullptr )
      {
        v16 = (unsigned __int16 *)malloc(2 * wcslen(v37) + 8);
        v17 = v16;
        SubStr = v16;
        if ( v16 != nullptr )
        {
          sub_1023B3F0((int)v16, "1&");
          wcscat(v17, v37);
          v17 = SubStr;
          sub_1023B370((int)SubStr, "3");
          v18 = wcsstr(Str, SubStr);
          if ( v18 != nullptr )
          {
            v19 = &v34[wcslen(v9)];
            v20 = (char *)(v19 + 1);
            do
              v21 = *v19++;
            while ( v21 != 0 );
            v22 = (char *)v19 - v20;
            v23 = v18 + 1;
            v24 = v22 >> 1;
            do
              v25 = *v18++;
            while ( v25 != 0 );
            v26 = v24 - (v18 - v23);
            v27 = (wchar_t *)calloc(v26 + 1, 2u);
            v35 = v27;
            if ( v27 != nullptr )
              wcsncpy(v27, &v34[wcslen(v9)], v26);
            v17 = SubStr;
          }
          v3 = (char *)v37;
        }
      }
      else
      {
        v17 = nullptr;
      }
      v28 = v9;
      do
        v29 = *v28++;
      while ( v29 != 0 );
      memset(v9, 0, 2 * (v28 - (v9 + 1)));
      free(v9);
      if ( v17 != nullptr )
      {
        v30 = v17;
        do
          v31 = *v30++;
        while ( v31 != 0 );
        memset(v17, 0, 2 * (v30 - (v17 + 1)));
        free(v17);
      }
      v5 = v35;
    }
    v32 = v3;
    do
    {
      v33 = *(_WORD *)v32;
      v32 += 2;
    }
    while ( v33 != 0 );
    memset(v3, 0, 2 * ((v32 - (v3 + 2)) >> 1));
    free(v3);
    return (const char *)v5;
  }
  return result;
}
