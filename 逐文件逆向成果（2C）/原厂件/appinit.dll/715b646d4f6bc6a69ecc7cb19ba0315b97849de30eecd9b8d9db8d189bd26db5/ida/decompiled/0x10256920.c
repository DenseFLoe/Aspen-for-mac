bool __cdecl sub_10256920(_DWORD *a1, wchar_t *Str)
{
  wchar_t *v2; // edi
  wchar_t *v3; // eax
  wchar_t *v5; // esi
  const char *v6; // eax
  const char *v7; // eax
  wchar_t *v8; // edi
  wchar_t *i; // esi
  const char *v10; // eax
  wchar_t *v11; // ecx
  __int16 v12; // ax
  wchar_t *v13; // ecx
  __int16 v14; // ax
  wchar_t *v15; // eax
  wchar_t *v16; // esi
  wchar_t *v17; // ecx
  __int16 v18; // ax
  wchar_t *v19; // eax
  wchar_t *v20; // esi
  char v21; // al
  char *v22; // ecx
  __int16 v23; // ax
  const char *v24; // eax
  const wchar_t *v25; // esi
  wchar_t *v26; // ecx
  wchar_t *v27; // eax
  wchar_t *v28; // edi
  _BYTE *v29; // esi
  wchar_t *v30; // ecx
  __int16 v31; // ax
  char *v32; // ecx
  __int16 v33; // ax
  wchar_t *v34; // eax
  wchar_t *v35; // esi
  wchar_t *v36; // ecx
  __int16 v37; // ax
  const char *v38; // eax
  const char *v39; // eax
  int v40; // ecx
  int v41; // eax
  int v42; // edx
  int v43; // edi
  int v44; // esi
  char *v45; // ecx
  __int16 v46; // ax
  char *Block; // [esp+Ch] [ebp-Ch]
  size_t Count; // [esp+14h] [ebp-4h]
  int Counta; // [esp+14h] [ebp-4h]
  wchar_t *j; // [esp+20h] [ebp+8h]
  char *v52; // [esp+20h] [ebp+8h]

  v2 = Str;
  v3 = (wchar_t *)sub_10256560("@lh~h|hEr~}", Str);
  v5 = v3;
  Count = (size_t)v3;
  if ( v3 != nullptr )
  {
    v6 = sub_10256560("@lh~h|h", v3);
    if ( v6 != nullptr )
    {
      sub_102353C0((int)(a1 + 8), (int)v6);
      *(_BYTE *)a1 = 0;
    }
    v7 = sub_1023AB30("35Vhzhln~");
    v8 = (wchar_t *)v7;
    if ( v7 != nullptr )
    {
      for ( i = wcsstr(v5, (const wchar_t *)v7); i != nullptr; i = wcsstr(i + 1, v8) )
      {
        v10 = sub_10256560("@lh~h|h", i);
        if ( v10 != nullptr )
          sub_102353C0((int)(a1 + 8), (int)v10);
      }
      v11 = v8;
      do
        v12 = *v11++;
      while ( v12 != 0 );
      memset(v8, 0, 2 * (v11 - (v8 + 1)));
      free(v8);
      v5 = (wchar_t *)Count;
    }
    v13 = v5;
    do
      v14 = *v13++;
    while ( v14 != 0 );
    memset(v5, 0, 2 * (v13 - (v5 + 1)));
    free(v5);
    v2 = Str;
  }
  v15 = (wchar_t *)sub_10256560("Nfnc}itZ~czry`mhZol}n~", v2);
  v16 = v15;
  if ( v15 != nullptr )
  {
    if ( sub_1023B450(v15, "khw~l") != nullptr )
    {
      a1[3] = 0;
      *(_BYTE *)a1 = 0;
    }
    else if ( sub_1023B450(v16, "y{nh") != nullptr )
    {
      a1[3] = 1;
      *(_BYTE *)a1 = 0;
    }
    else
    {
      a1[3] = 2;
    }
    v17 = v16;
    do
      v18 = *v17++;
    while ( v18 != 0 );
    memset(v16, 0, 2 * (v17 - (v16 + 1)));
    free(v16);
  }
  v19 = (wchar_t *)sub_10256560("Lyk^}zy|h", v2);
  v20 = v19;
  if ( v19 != nullptr )
  {
    if ( sub_1023B450(v19, "y{nh") != nullptr )
    {
      *(_BYTE *)a1 = 0;
      v21 = 1;
    }
    else
    {
      v21 = 0;
    }
    v22 = (char *)v20;
    *((_BYTE *)a1 + 8) = v21;
    do
    {
      v23 = *(_WORD *)v22;
      v22 += 2;
    }
    while ( v23 != 0 );
    memset(v20, 0, 2 * ((v22 - (char *)(v20 + 1)) >> 1));
    free(v20);
  }
  v24 = sub_10256560("X{wA`hy", v2);
  Block = (char *)v24;
  if ( v24 != nullptr )
  {
    v25 = (const wchar_t *)v24;
    v26 = wcschr((const wchar_t *)v24, 0x7Cu);
    for ( j = v26; ; j = v26 )
    {
      if ( v26 != nullptr )
      {
        Counta = v26 - v25;
        v27 = (wchar_t *)malloc(2 * Counta + 2);
        v28 = v27;
        if ( v27 == nullptr )
          goto LABEL_42;
        wcsncpy(v27, v25, Counta);
        v28[Counta] = 0;
      }
      else
      {
        v28 = _wcsdup(v25);
        if ( v28 == nullptr )
          goto LABEL_42;
      }
      v29 = malloc(8u);
      if ( v29 != nullptr )
      {
        *(_DWORD *)v29 = sub_10244A70(v28, (int)dword_103D734C, Size);
        v29[4] = 1;
        sub_102353C0((int)(a1 + 4), (int)v29);
        *(_BYTE *)a1 = 0;
      }
      v30 = v28;
      do
        v31 = *v30++;
      while ( v31 != 0 );
      memset(v28, 0, 2 * (v30 - (v28 + 1)));
      free(v28);
LABEL_42:
      v25 = j != nullptr ? j + 1 : nullptr;
      if ( v25 == nullptr )
      {
        v32 = Block;
        do
        {
          v33 = *(_WORD *)v32;
          v32 += 2;
        }
        while ( v33 != 0 );
        memset(Block, 0, 2 * ((v32 - (Block + 2)) >> 1));
        free(Block);
        v2 = Str;
        break;
      }
      v26 = wcschr(j != nullptr ? j + 1 : nullptr, 0x7Cu);
    }
  }
  v34 = (wchar_t *)sub_10256560("_lh}fu~lOty~", v2);
  v35 = v34;
  if ( v34 != nullptr )
  {
    if ( sub_1023B450(v34, aHmhjzN) != nullptr )
    {
      a1[13] = 1;
    }
    else if ( sub_1023B450(v35, "JloN|hyfvNfv`huiz") != nullptr )
    {
      a1[13] = 3;
    }
    else if ( sub_1023B450(v35, "JloNfnc}itZ~czry`mhZol}n~") != nullptr )
    {
      a1[13] = 0;
    }
    else
    {
      if ( sub_1023B450(v35, "JloA`hyF}^li{li~") == nullptr )
        goto LABEL_57;
      a1[13] = 2;
    }
    *(_BYTE *)a1 = 0;
LABEL_57:
    v36 = v35;
    do
      v37 = *v36++;
    while ( v37 != 0 );
    memset(v35, 0, 2 * (v36 - (v35 + 1)));
    free(v35);
  }
  v38 = sub_10256560("H{ib{", v2);
  if ( v38 != nullptr )
    a1[12] = v38;
  if ( a1[13] == 1 )
  {
    v39 = sub_10256560("Nhky|ihDz~b", v2);
    v52 = (char *)v39;
    if ( v39 != nullptr )
    {
      v41 = unknown_libname_125(v40, (int)v39);
      v43 = v42;
      v44 = v41;
      sub_10243450(v41);
      qword_103D7478 = v44;
      v45 = v52;
      *(&qword_103D7478 + 1) = v43;
      do
      {
        v46 = *(_WORD *)v45;
        v45 += 2;
      }
      while ( v46 != 0 );
      memset(v52, 0, 2 * ((v45 - (v52 + 2)) >> 1));
      free(v52);
    }
  }
  return *(_BYTE *)a1 == 0;
}
