int sub_10273550()
{
  int result; // eax
  int v1; // esi
  unsigned int v2; // ecx
  _DWORD *v3; // eax
  _DWORD *v4; // eax
  bool v5; // zf
  unsigned int *v6; // eax
  _DWORD *v7; // eax
  int v8; // ecx
  unsigned int v9; // ebx
  int v10; // edi
  int v11; // eax
  int v12; // esi
  unsigned int v13; // ecx
  _DWORD *v14; // eax
  _DWORD *v15; // eax
  unsigned int *v16; // eax
  _DWORD *v17; // eax
  int v18; // ecx
  unsigned int v19; // ebx
  int v20; // edi
  int v21; // eax
  char *v22; // edi
  char *v23; // esi
  HMODULE LibraryA; // ecx
  int v25; // esi
  int v26; // esi
  int v27; // esi
  _DWORD *v28; // eax
  _DWORD *v29; // eax
  unsigned int *v30; // eax
  _DWORD *v31; // eax
  int v32; // ecx
  int v33; // ecx
  unsigned int v34; // ebx
  int v35; // edi
  int v36; // eax
  char *v37; // edi
  char *v38; // esi
  HMODULE v39; // ecx
  int v40; // esi
  unsigned int v41; // ecx
  char *v42; // edi
  char *v43; // esi
  HMODULE v44; // ecx
  unsigned int *v45; // [esp+0h] [ebp-6Ch]
  unsigned int v46; // [esp+0h] [ebp-6Ch]
  int v47; // [esp+0h] [ebp-6Ch]
  unsigned int v48; // [esp+4h] [ebp-68h]
  int v49; // [esp+4h] [ebp-68h]
  int v50; // [esp+4h] [ebp-68h]
  int v51; // [esp+8h] [ebp-64h]
  int v52; // [esp+8h] [ebp-64h]
  int v53; // [esp+8h] [ebp-64h]
  int v54; // [esp+Ch] [ebp-60h]
  unsigned int v55; // [esp+Ch] [ebp-60h]
  unsigned int v56; // [esp+Ch] [ebp-60h]
  unsigned int v57; // [esp+10h] [ebp-5Ch]
  unsigned int *v58; // [esp+10h] [ebp-5Ch]
  unsigned int *v59; // [esp+10h] [ebp-5Ch]
  _DWORD v60[7]; // [esp+14h] [ebp-58h] BYREF
  _DWORD v61[7]; // [esp+30h] [ebp-3Ch] BYREF
  _DWORD v62[6]; // [esp+4Ch] [ebp-20h] BYREF
  char v63; // [esp+64h] [ebp-8h]

  result = dword_104D4100;
  v61[0] = -1118903324;
  v61[1] = -1756999222;
  v61[2] = 97349304;
  v61[3] = 1646783104;
  v61[4] = 2029861133;
  v61[5] = -785929761;
  v61[6] = -1248103544;
  v60[0] = -1118903324;
  v60[1] = -1756999222;
  v60[2] = 97349304;
  v60[3] = 1646783104;
  v60[4] = 2029861133;
  v60[5] = -785929761;
  v60[6] = -1248103544;
  v62[0] = -1304189413;
  v62[1] = 893800903;
  v62[2] = -547655985;
  v62[3] = 1652856448;
  v62[4] = -537049686;
  v62[5] = 1684187406;
  v63 = -120;
  if ( dword_104D4100 == 0 )
  {
    v1 = dword_104D3EDC;
    if ( dword_104D3EDC == 0 )
    {
      v1 = sub_10275230();
      dword_104D3EDC = v1;
    }
    sub_1027BF70(v61, 0, 0, 0);
    v2 = 23117;
    if ( v1 != 0 && LOBYTE(v61[0]) != 48 )
    {
      if ( *(_WORD *)v1 != 23117 )
        goto LABEL_19;
      v3 = (_DWORD *)(v1 + *(_DWORD *)(v1 + 60));
      if ( *v3 != 17744 )
        goto LABEL_19;
      v4 = v3 + 6;
      if ( v4 == nullptr )
        goto LABEL_19;
      v5 = v4 + 24 == nullptr;
      v6 = v4 + 24;
      v45 = v6;
      if ( v5 )
        goto LABEL_19;
      v48 = *v6;
      v7 = (_DWORD *)(v1 + v48);
      if ( v1 + v48 == 0 )
        goto LABEL_19;
      v8 = v7[8];
      v5 = v1 + v8 == 0;
      v2 = v1 + v8;
      v57 = v2;
      if ( v5 )
        goto LABEL_19;
      v51 = v1 + v7[7];
      if ( v51 != 0 && (v9 = v7[6]) != 0 && (v10 = 0, (v54 = v1 + v7[9]) != 0) )
      {
        while ( 1 )
        {
          v11 = strcmp((const char *)v61, (const char *)(v1 + *(_DWORD *)(v2 + 4 * v10)));
          if ( v11 != 0 )
            v11 = v11 < 0 ? -1 : 1;
          if ( v11 == 0 )
            break;
          v2 = v57;
          if ( ++v10 >= v9 )
            goto LABEL_19;
        }
        v2 = *(_DWORD *)(v51 + 4 * *(unsigned __int16 *)(v54 + 2 * v10));
        if ( v2 < v48 || v2 >= v48 + v45[1] )
        {
          v25 = v2 + v1;
        }
        else
        {
          v22 = _strdup((const char *)(v2 + v1));
          v23 = strchr(v22, 46);
          *v23 = 0;
          LibraryA = LoadLibraryA(v22);
          if ( LibraryA != nullptr )
            v25 = sub_1026FFC0((int)LibraryA, v23 + 1);
          else
            v25 = 0;
          free(v22);
        }
        dword_104D4100 = v25;
        if ( v25 != 0 )
          return v25;
      }
      else
      {
LABEL_19:
        dword_104D4100 = 0;
      }
    }
    v12 = sub_10276440(v2);
    dword_104D3EF8 = v12;
    sub_1027BF70(v60, 0, 0, 0);
    if ( v12 != 0 && LOBYTE(v60[0]) != 48 )
    {
      if ( *(_WORD *)v12 != 23117 )
        goto LABEL_45;
      v14 = (_DWORD *)(v12 + *(_DWORD *)(v12 + 60));
      if ( *v14 != 17744 )
        goto LABEL_45;
      v15 = v14 + 6;
      if ( v15 == nullptr )
        goto LABEL_45;
      v5 = v15 + 24 == nullptr;
      v16 = v15 + 24;
      v58 = v16;
      if ( v5 )
        goto LABEL_45;
      v55 = *v16;
      v17 = (_DWORD *)(v12 + v55);
      if ( v12 + v55 == 0 )
        goto LABEL_45;
      v18 = v17[8];
      v5 = v12 + v18 == 0;
      v13 = v12 + v18;
      v46 = v13;
      if ( v5 )
        goto LABEL_45;
      v52 = v12 + v17[7];
      if ( v52 != 0 && (v19 = v17[6]) != 0 && (v20 = 0, (v49 = v12 + v17[9]) != 0) )
      {
        while ( 1 )
        {
          v21 = strcmp((const char *)v60, (const char *)(v12 + *(_DWORD *)(v13 + 4 * v20)));
          if ( v21 != 0 )
            v21 = v21 < 0 ? -1 : 1;
          if ( v21 == 0 )
            break;
          v13 = v46;
          if ( ++v20 >= v19 )
            goto LABEL_45;
        }
        v13 = *(_DWORD *)(v52 + 4 * *(unsigned __int16 *)(v49 + 2 * v20));
        if ( v13 < v55 || v13 >= v55 + v58[1] )
        {
          v26 = v13 + v12;
        }
        else
        {
          v37 = _strdup((const char *)(v13 + v12));
          v38 = strchr(v37, 46);
          *v38 = 0;
          v39 = LoadLibraryA(v37);
          if ( v39 != nullptr )
            v26 = sub_1026FFC0((int)v39, v38 + 1);
          else
            v26 = 0;
          free(v37);
        }
      }
      else
      {
LABEL_45:
        v26 = 0;
      }
      dword_104D4100 = v26;
    }
    v27 = sub_10276440(v13);
    dword_104D3EF8 = v27;
    sub_1027BF70(v62, 0, 0, 0);
    if ( v27 == 0 || LOBYTE(v62[0]) == 48 )
    {
      return dword_104D4100;
    }
    else
    {
      if ( *(_WORD *)v27 != 23117 )
        goto LABEL_70;
      v28 = (_DWORD *)(v27 + *(_DWORD *)(v27 + 60));
      if ( *v28 != 17744 )
        goto LABEL_70;
      v29 = v28 + 6;
      if ( v29 == nullptr )
        goto LABEL_70;
      v5 = v29 + 24 == nullptr;
      v30 = v29 + 24;
      v59 = v30;
      if ( v5 )
        goto LABEL_70;
      v56 = *v30;
      v31 = (_DWORD *)(v27 + v56);
      if ( v27 + v56 == 0 )
        goto LABEL_70;
      v32 = v31[8];
      v5 = v27 + v32 == 0;
      v33 = v27 + v32;
      v47 = v33;
      if ( v5 )
        goto LABEL_70;
      v53 = v27 + v31[7];
      if ( v53 != 0 && (v34 = v31[6]) != 0 && (v35 = 0, (v50 = v27 + v31[9]) != 0) )
      {
        while ( 1 )
        {
          v36 = strcmp((const char *)v62, (const char *)(v27 + *(_DWORD *)(v33 + 4 * v35)));
          if ( v36 != 0 )
            v36 = v36 < 0 ? -1 : 1;
          if ( v36 == 0 )
            break;
          v33 = v47;
          if ( ++v35 >= v34 )
            goto LABEL_70;
        }
        v41 = *(_DWORD *)(v53 + 4 * *(unsigned __int16 *)(v50 + 2 * v35));
        if ( v41 < v56 || v41 >= v56 + v59[1] )
        {
          v40 = v41 + v27;
        }
        else
        {
          v42 = _strdup((const char *)(v41 + v27));
          v43 = strchr(v42, 46);
          *v43 = 0;
          v44 = LoadLibraryA(v42);
          if ( v44 != nullptr )
            v40 = sub_1026FFC0((int)v44, v43 + 1);
          else
            v40 = 0;
          free(v42);
        }
      }
      else
      {
LABEL_70:
        v40 = 0;
      }
      dword_104D4100 = v40;
      return v40;
    }
  }
  return result;
}
