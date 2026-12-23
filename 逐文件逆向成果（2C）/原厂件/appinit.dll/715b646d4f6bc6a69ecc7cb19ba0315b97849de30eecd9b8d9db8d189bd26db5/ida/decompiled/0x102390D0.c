const wchar_t *__cdecl sub_102390D0(wchar_t *Str, int a2)
{
  const wchar_t *result; // eax
  wchar_t *v3; // ebx
  wchar_t *v4; // edi
  wchar_t *v5; // eax
  wchar_t *v6; // eax
  const wchar_t *v7; // esi
  wchar_t *v8; // ecx
  wchar_t *v9; // edx
  __int16 v10; // ax
  wchar_t *v11; // eax
  const wchar_t *v12; // esi
  size_t v13; // ebx
  wchar_t *v14; // eax
  const wchar_t *v15; // ecx
  __int16 v16; // ax
  const wchar_t *v17; // ecx
  wchar_t v18; // ax
  char *v19; // ecx
  __int16 v20; // ax
  const wchar_t *v21; // [esp+4h] [ebp-4h]

  result = (const wchar_t *)sub_1023AB30(a2);
  v3 = (wchar_t *)result;
  v21 = result;
  if ( result != nullptr )
  {
    v4 = nullptr;
    if ( Str == nullptr )
      goto LABEL_22;
    v5 = wcsstr(Str, result);
    if ( v5 == nullptr )
      goto LABEL_22;
    v6 = wcschr(v5, 0x3Au);
    v7 = v6;
    if ( v6 == nullptr )
      goto LABEL_22;
    v8 = v6;
    v9 = v6 + 1;
    do
      v10 = *v8++;
    while ( v10 != 0 );
    if ( (unsigned int)(v8 - v9) <= 1 )
      goto LABEL_22;
    for ( ; *v7 == 32; ++v7 )
      ;
    v11 = wcschr(v7, 0xAu);
    v12 = v7 + 1;
    if ( v11 != nullptr )
    {
      v13 = v11 - v12;
      v14 = (wchar_t *)malloc(2 * v13 + 2);
      v4 = v14;
      if ( v14 != nullptr )
      {
        wcsncpy(v14, v12, v13);
        v4[v13] = 0;
        goto LABEL_19;
      }
    }
    else
    {
      v4 = (wchar_t *)malloc(2 * wcslen(v12) + 2);
      if ( v4 != nullptr )
      {
        v15 = v12;
        do
          v16 = *v15++;
        while ( v16 != 0 );
        wcsncpy(v4, v12, v15 - (v12 + 1));
        v17 = v12 + 1;
        do
          v18 = *v12++;
        while ( v18 != 0 );
        v4[v12 - v17] = 0;
LABEL_19:
        if ( v4[wcslen(v4) - 1] == 13 )
          v4[wcslen(v4) - 1] = 0;
      }
    }
    v3 = (wchar_t *)v21;
LABEL_22:
    v19 = (char *)v3;
    do
    {
      v20 = *(_WORD *)v19;
      v19 += 2;
    }
    while ( v20 != 0 );
    memset(v3, 0, 2 * ((v19 - (char *)(v3 + 1)) >> 1));
    free(v3);
    return v4;
  }
  return result;
}
