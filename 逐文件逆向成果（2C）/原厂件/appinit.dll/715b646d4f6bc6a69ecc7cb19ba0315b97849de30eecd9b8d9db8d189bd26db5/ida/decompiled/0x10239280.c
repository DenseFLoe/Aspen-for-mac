void __cdecl sub_10239280(void **a1, wchar_t *Str)
{
  _DWORD *v2; // esi
  wchar_t *v3; // ebx
  __int16 *v4; // ecx
  _WORD *v5; // edx
  __int16 v6; // ax
  __int16 *v7; // ecx
  _WORD *v8; // edx
  __int16 v9; // ax
  __int16 *v10; // ecx
  _WORD *v11; // edx
  __int16 v12; // ax
  __int16 *v13; // ecx
  _WORD *v14; // edx
  __int16 v15; // ax
  __int16 *v16; // ecx
  _WORD *v17; // edx
  __int16 v18; // ax
  const wchar_t *v19; // eax
  wchar_t *v20; // edi
  int v21; // eax
  char *v22; // ecx
  __int16 v23; // ax
  wchar_t *v24; // ebx
  wchar_t *v25; // edi
  char v26; // al
  int v27; // ebx
  wchar_t *v28; // ecx
  __int16 v29; // ax
  const wchar_t *v30; // eax
  wchar_t *v31; // edi
  int v32; // eax
  char *v33; // ecx
  __int16 v34; // ax
  const wchar_t *v35; // eax
  wchar_t *v36; // edi
  int v37; // eax
  char *v38; // ecx
  __int16 v39; // ax
  const wchar_t *v40; // eax
  wchar_t *v41; // edi
  int v42; // eax
  char *v43; // ecx
  __int16 v44; // ax
  const wchar_t *v45; // eax
  wchar_t *v46; // edi
  char *v47; // ecx
  __int16 v48; // ax
  const wchar_t *v49; // eax
  wchar_t *v50; // edi
  int v51; // eax
  char *v52; // ecx
  __int16 v53; // ax
  const wchar_t *v54; // eax
  wchar_t *v55; // edi
  int v56; // eax
  char *v57; // ecx
  __int16 v58; // ax
  wchar_t *v59; // [esp+4h] [ebp-4h]

  v2 = a1;
  if ( a1 != nullptr )
  {
    v3 = Str;
    if ( Str != nullptr )
    {
      if ( a1[7] != nullptr )
      {
        free(a1[7]);
        v2[7] = 0;
      }
      if ( v2[2] != 0 )
      {
        v4 = (__int16 *)v2[2];
        v5 = v4 + 1;
        do
          v6 = *v4++;
        while ( v6 != 0 );
        memset((void *)v2[2], 0, 2 * (v4 - v5));
        free((void *)v2[2]);
        v2[2] = 0;
      }
      if ( v2[5] != 0 )
      {
        v7 = (__int16 *)v2[5];
        v8 = v7 + 1;
        do
          v9 = *v7++;
        while ( v9 != 0 );
        memset((void *)v2[5], 0, 2 * (v7 - v8));
        free((void *)v2[5]);
        v2[5] = 0;
      }
      if ( v2[3] != 0 )
      {
        v10 = (__int16 *)v2[3];
        v11 = v10 + 1;
        do
          v12 = *v10++;
        while ( v12 != 0 );
        memset((void *)v2[3], 0, 2 * (v10 - v11));
        free((void *)v2[3]);
        v2[3] = 0;
      }
      if ( v2[4] != 0 )
      {
        v13 = (__int16 *)v2[4];
        v14 = v13 + 1;
        do
          v15 = *v13++;
        while ( v15 != 0 );
        memset((void *)v2[4], 0, 2 * (v13 - v14));
        free((void *)v2[4]);
        v2[4] = 0;
      }
      if ( v2[1] != 0 )
      {
        v16 = (__int16 *)v2[1];
        v17 = v16 + 1;
        do
          v18 = *v16++;
        while ( v18 != 0 );
        memset((void *)v2[1], 0, 2 * (v16 - v17));
        free((void *)v2[1]);
        v2[1] = 0;
      }
      memset(v2, 0, 0x40u);
      v2[1] = sub_102390D0(v3, (int)&unk_102D9F8C);
      v2[2] = sub_102390D0(v3, (int)"QgKlzhzfii3");
      v2[3] = sub_102390D0(v3, (int)&unk_102D9FA4);
      v2[4] = sub_102390D0(v3, (int)&unk_102D9FB4);
      v2[5] = sub_102390D0(v3, (int)"QgHyfiln~]hoe3");
      v19 = sub_102390D0(v3, (int)"QgPhpWhg|ya!");
      v20 = (wchar_t *)v19;
      if ( v19 != nullptr )
      {
        v21 = _wtol(v19);
        v22 = (char *)v20;
        v2[6] = v21;
        do
        {
          v23 = *(_WORD *)v22;
          v22 += 2;
        }
        while ( v23 != 0 );
        memset(v20, 0, 2 * ((v22 - (char *)(v20 + 1)) >> 1));
        free(v20);
      }
      if ( (int)v2[6] > 0 )
      {
        v24 = (wchar_t *)sub_102390D0(v3, (int)"QgPhp!");
        v59 = v24;
        if ( v24 != nullptr )
        {
          v2[7] = malloc(v2[6]);
          if ( v2[7] != 0 )
          {
            v25 = v24;
            v26 = _wtol(v24);
            v27 = 1;
            for ( *(_BYTE *)v2[7] = v26; v27 < v2[6]; ++v27 )
            {
              if ( v25 != nullptr )
              {
                v25 = wcschr(v25 + 1, 0x20u);
                if ( v25 != nullptr && v25[1] != 0 )
                  *(_BYTE *)(v2[7] + v27) = _wtol(v25 + 1);
              }
            }
            a1 = (void **)v2[7];
            v2[7] = sub_10244AF0(v2[7], v2[6]);
            sub_1023EE40((int)&a1, v2[6]);
            v24 = v59;
          }
          v28 = v24;
          do
            v29 = *v28++;
          while ( v29 != 0 );
          memset(v24, 0, 2 * (v28 - (v24 + 1)));
          free(v24);
        }
        v3 = Str;
      }
      v30 = sub_102390D0(v3, (int)&unk_102D9FF4);
      v31 = (wchar_t *)v30;
      if ( v30 != nullptr )
      {
        v32 = _wtol(v30);
        v33 = (char *)v31;
        *v2 = v32;
        do
        {
          v34 = *(_WORD *)v33;
          v33 += 2;
        }
        while ( v34 != 0 );
        memset(v31, 0, 2 * ((v33 - (char *)(v31 + 1)) >> 1));
        free(v31);
      }
      v35 = sub_102390D0(v3, (int)&unk_102DA008);
      v36 = (wchar_t *)v35;
      if ( v35 != nullptr )
      {
        v37 = _wtol(v35);
        v38 = (char *)v36;
        v2[9] = v37;
        do
        {
          v39 = *(_WORD *)v38;
          v38 += 2;
        }
        while ( v39 != 0 );
        memset(v36, 0, 2 * ((v38 - (char *)(v36 + 1)) >> 1));
        free(v36);
      }
      v40 = sub_102390D0(v3, (int)"QgOdd~Olozl~cZ~cm!");
      v41 = (wchar_t *)v40;
      if ( v40 != nullptr )
      {
        v42 = _wtol(v40);
        v43 = (char *)v41;
        v2[10] = v42;
        do
        {
          v44 = *(_WORD *)v43;
          v43 += 2;
        }
        while ( v44 != 0 );
        memset(v41, 0, 2 * ((v43 - (char *)(v41 + 1)) >> 1));
        free(v41);
      }
      v45 = sub_102390D0(v3, (int)&unk_102DA034);
      v46 = (wchar_t *)v45;
      if ( v45 != nullptr )
      {
        *((_BYTE *)v2 + 48) = _wtol(v45) != 0;
        v47 = (char *)v46;
        do
        {
          v48 = *(_WORD *)v47;
          v47 += 2;
        }
        while ( v48 != 0 );
        memset(v46, 0, 2 * ((v47 - (char *)(v46 + 1)) >> 1));
        free(v46);
      }
      v49 = sub_102390D0(v3, (int)&unk_102DA050);
      v50 = (wchar_t *)v49;
      if ( v49 != nullptr )
      {
        v51 = _wtol(v49);
        v52 = (char *)v50;
        v2[14] = v51;
        do
        {
          v53 = *(_WORD *)v52;
          v52 += 2;
        }
        while ( v53 != 0 );
        memset(v50, 0, 2 * ((v52 - (char *)(v50 + 1)) >> 1));
        free(v50);
      }
      v54 = sub_102390D0(v3, (int)&unk_102DA064);
      v55 = (wchar_t *)v54;
      if ( v54 != nullptr )
      {
        v56 = _wtol(v54);
        v57 = (char *)v55;
        v2[15] = v56;
        do
        {
          v58 = *(_WORD *)v57;
          v57 += 2;
        }
        while ( v58 != 0 );
        memset(v55, 0, 2 * ((v57 - (char *)(v55 + 1)) >> 1));
        free(v55);
      }
    }
  }
}
