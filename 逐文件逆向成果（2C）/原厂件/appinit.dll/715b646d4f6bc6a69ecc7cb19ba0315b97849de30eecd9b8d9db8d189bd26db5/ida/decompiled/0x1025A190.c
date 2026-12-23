_DWORD *sub_1025A190()
{
  _DWORD *result; // eax
  _DWORD *v1; // ebx
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  unsigned int v4; // ebx
  __int16 *v5; // ecx
  _WORD *v6; // edx
  __int16 v7; // ax
  int v8; // ecx
  FILE *v9; // eax
  FILE *v10; // edi
  FILE *v11; // edx
  __int16 *v12; // ecx
  __int16 v13; // ax
  const CHAR *v14; // eax
  CHAR *v15; // esi
  WCHAR *v16; // ebx
  _DWORD *v17; // eax
  char *v18; // ecx
  __int16 v19; // ax
  _DWORD *v20; // eax
  _DWORD *v21; // esi
  unsigned int v22; // ebx
  __int16 *v23; // ecx
  _WORD *v24; // edx
  __int16 v25; // ax
  int v26; // ecx
  FILE *v27; // eax
  FILE *v28; // edi
  FILE *v29; // edx
  __int16 *v30; // ecx
  __int16 v31; // ax
  const CHAR *v32; // eax
  CHAR *v33; // esi
  WCHAR *v34; // ebx
  _DWORD *v35; // eax
  char *v36; // ecx
  __int16 v37; // ax
  int v38; // eax
  _DWORD *v39; // esi
  unsigned int v40; // ebx
  __int16 *v41; // ecx
  _WORD *v42; // edx
  __int16 v43; // ax
  int v44; // ecx
  FILE *v45; // eax
  FILE *v46; // edi
  FILE *v47; // edx
  __int16 *v48; // ecx
  __int16 v49; // ax
  const CHAR *v50; // eax
  CHAR *v51; // esi
  WCHAR *v52; // ebx
  _DWORD *v53; // eax
  char *v54; // ecx
  __int16 v55; // ax
  _DWORD *v56; // [esp+4h] [ebp-Ch]
  _DWORD *v57; // [esp+4h] [ebp-Ch]
  _DWORD *v58; // [esp+4h] [ebp-Ch]
  int v59; // [esp+8h] [ebp-8h]
  int v60; // [esp+8h] [ebp-8h]
  int v61; // [esp+8h] [ebp-8h]
  int v62; // [esp+Ch] [ebp-4h]

  result = malloc(0x10u);
  v1 = result;
  v62 = (int)result;
  if ( result != nullptr )
  {
    if ( sub_10235970(result) != 0 )
    {
      v2 = (_DWORD *)sub_1025C320(&unk_102DCC94);
      v3 = v2;
      v56 = v2;
      if ( v2 != nullptr )
      {
        v4 = 0;
        v59 = 0;
        if ( v2[1] != 0 )
        {
          do
          {
            v5 = *(__int16 **)(*v3 + 4 * v4);
            if ( v5 != nullptr )
            {
              v6 = v5 + 1;
              do
                v7 = *v5++;
              while ( v7 != 0 );
              v8 = v5 - v6;
            }
            else
            {
              v8 = 0;
            }
            v9 = (FILE *)calloc(v8 + 12, 2u);
            v10 = v9;
            if ( v9 != nullptr )
            {
              v11 = v9;
              v12 = *(__int16 **)(*v3 + 4 * v4);
              do
              {
                v13 = *v12++;
                LOWORD(v11->_ptr) = v13;
                v11 = (FILE *)((char *)v11 + 2);
              }
              while ( v13 != 0 );
              sub_1023B370((int)v10, "]{~klihgxhz");
              v14 = (const CHAR *)sub_1025AF40(v10, (int)"/hxnfnc}Ddg}b+!", (int)"/lvl`w/3");
              v15 = (CHAR *)v14;
              if ( v14 != nullptr )
              {
                v16 = sub_1023A870(v14);
                if ( v16 != nullptr )
                {
                  v17 = calloc(0x14u, 1u);
                  if ( v17 != nullptr )
                  {
                    *v17 = v16;
                    v17[4] = 12;
                    sub_102353C0(v62, (int)v17);
                  }
                }
                memset(v15, 0, strlen(v15));
                free(v15);
                v4 = v59;
              }
              v18 = (char *)v10;
              do
              {
                v19 = *(_WORD *)v18;
                v18 += 2;
              }
              while ( v19 != 0 );
              memset(v10, 0, 2 * ((v18 - ((char *)&v10->_ptr + 2)) >> 1));
              free(v10);
              v3 = v56;
            }
            v59 = ++v4;
          }
          while ( v4 < v3[1] );
        }
        sub_10235710((int)v3, 1);
        free(v3);
      }
      v20 = (_DWORD *)sub_1025C320("Q'5QEtnhwQDrn{t~f}yU^in~Q\\hh{;IholU");
      v21 = v20;
      v57 = v20;
      if ( v20 != nullptr )
      {
        v22 = 0;
        v60 = 0;
        if ( v20[1] != 0 )
        {
          do
          {
            v23 = *(__int16 **)(*v21 + 4 * v22);
            if ( v23 != nullptr )
            {
              v24 = v23 + 1;
              do
                v25 = *v23++;
              while ( v25 != 0 );
              v26 = v23 - v24;
            }
            else
            {
              v26 = 0;
            }
            v27 = (FILE *)calloc(v26 + 12, 2u);
            v28 = v27;
            if ( v27 != nullptr )
            {
              v29 = v27;
              v30 = *(__int16 **)(*v21 + 4 * v22);
              do
              {
                v31 = *v30++;
                LOWORD(v29->_ptr) = v31;
                v29 = (FILE *)((char *)v29 + 2);
              }
              while ( v31 != 0 );
              sub_1023B370((int)v28, "]{~klihgxhz");
              v32 = (const CHAR *)sub_1025AF40(v28, (int)"/hxnfnc}Ddg}b+!", (int)"/lvl`w/3");
              v33 = (CHAR *)v32;
              if ( v32 != nullptr )
              {
                v34 = sub_1023A870(v32);
                if ( v34 != nullptr )
                {
                  v35 = calloc(0x14u, 1u);
                  if ( v35 != nullptr )
                  {
                    *v35 = v34;
                    v35[4] = 13;
                    sub_102353C0(v62, (int)v35);
                  }
                }
                memset(v33, 0, strlen(v33));
                free(v33);
                v22 = v60;
              }
              v36 = (char *)v28;
              do
              {
                v37 = *(_WORD *)v36;
                v36 += 2;
              }
              while ( v37 != 0 );
              memset(v28, 0, 2 * ((v36 - ((char *)&v28->_ptr + 2)) >> 1));
              free(v28);
              v21 = v57;
            }
            v60 = ++v22;
          }
          while ( v22 < v21[1] );
        }
        sub_10235710((int)v21, 1);
        free(v21);
      }
      v38 = sub_1025CCD0();
      v39 = (_DWORD *)v38;
      v58 = (_DWORD *)v38;
      if ( v38 != 0 )
      {
        v40 = 0;
        v61 = 0;
        if ( *(_DWORD *)(v38 + 4) != 0 )
        {
          do
          {
            v41 = *(__int16 **)(*v39 + 4 * v40);
            if ( v41 != nullptr )
            {
              v42 = v41 + 1;
              do
                v43 = *v41++;
              while ( v43 != 0 );
              v44 = v41 - v42;
            }
            else
            {
              v44 = 0;
            }
            v45 = (FILE *)malloc(2 * v44 + 36);
            v46 = v45;
            if ( v45 != nullptr )
            {
              v47 = v45;
              v48 = *(__int16 **)(*v39 + 4 * v40);
              do
              {
                v49 = *v48++;
                LOWORD(v47->_ptr) = v49;
                v47 = (FILE *)((char *)v47 + 2);
              }
              while ( v49 != 0 );
              sub_1023B370((int)v46, aCl);
              v50 = (const CHAR *)sub_1025AF40(v46, (int)"/hxnfnc}_l}z/3", (int)"/lvl`w/3");
              v51 = (CHAR *)v50;
              if ( v50 != nullptr )
              {
                v52 = sub_1023A870(v50);
                if ( v52 != nullptr )
                {
                  v53 = calloc(0x14u, 1u);
                  if ( v53 != nullptr )
                  {
                    *v53 = v52;
                    v53[4] = 11;
                    sub_102353C0(v62, (int)v53);
                  }
                }
                memset(v51, 0, strlen(v51));
                free(v51);
                v40 = v61;
              }
              v54 = (char *)v46;
              do
              {
                v55 = *(_WORD *)v54;
                v54 += 2;
              }
              while ( v55 != 0 );
              memset(v46, 0, 2 * ((v54 - ((char *)&v46->_ptr + 2)) >> 1));
              free(v46);
              v39 = v58;
            }
            v61 = ++v40;
          }
          while ( v40 < v39[1] );
        }
        sub_10235710((int)v39, 1);
        free(v39);
      }
      return (_DWORD *)v62;
    }
    else
    {
      return v1;
    }
  }
  return result;
}
