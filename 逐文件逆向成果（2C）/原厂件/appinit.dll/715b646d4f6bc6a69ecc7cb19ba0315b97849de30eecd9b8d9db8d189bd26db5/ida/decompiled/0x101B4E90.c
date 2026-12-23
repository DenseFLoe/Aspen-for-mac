unsigned int __cdecl sub_101B4E90(
        unsigned __int16 *a1,
        int a2,
        unsigned int a3,
        _DWORD *a4,
        unsigned __int16 *a5,
        int a6)
{
  char *v6; // ebp
  int v7; // esi
  unsigned __int16 *v8; // edi
  int v9; // ebx
  unsigned int v10; // edx
  int v11; // ecx
  unsigned int v12; // ebp
  int v13; // ecx
  int v14; // edx
  char *v15; // ecx
  int v16; // eax
  int v17; // edi
  int v18; // edi
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  char *v26; // esi
  int v27; // ebp
  unsigned __int16 *v28; // ebx
  unsigned int v29; // edx
  unsigned int v30; // edi
  int v31; // edi
  int v32; // esi
  __int16 v33; // ecx^2
  int v34; // edx
  bool v35; // zf
  int v36; // ecx
  int v37; // edx
  int v38; // eax
  int v39; // edx
  int v40; // ebx
  unsigned int v41; // ecx
  unsigned int v42; // [esp+10h] [ebp-14h]
  int v43; // [esp+10h] [ebp-14h]
  int v44; // [esp+14h] [ebp-10h]
  unsigned int v45; // [esp+18h] [ebp-Ch]
  int v46; // [esp+18h] [ebp-Ch]
  int v47; // [esp+1Ch] [ebp-8h] BYREF
  int v48; // [esp+20h] [ebp-4h]
  int v49; // [esp+30h] [ebp+Ch]
  unsigned int v50; // [esp+30h] [ebp+Ch]
  int v51; // [esp+30h] [ebp+Ch]
  unsigned int v52; // [esp+3Ch] [ebp+18h]

  if ( a6 != 0 )
  {
    v6 = (char *)a5 + 1;
    v7 = a2;
    v8 = a1;
    v9 = (*((unsigned __int8 *)a5 + 3) << 24) | (*((unsigned __int8 *)a5 + 2) << 16) | *a5;
    v10 = ((*((unsigned __int8 *)a5 + 6) | (*((unsigned __int8 *)a5 + 7) << 8)) << 16) | a5[2];
    v11 = a3 - 8;
    v42 = v10;
    v44 = a3 - 8;
    if ( (int)(a3 - 8) >= 0 )
    {
      v12 = a3 >> 3;
      v44 = a3 - 8 - 8 * (a3 >> 3);
      do
      {
        v13 = v42 ^ ((*((unsigned __int8 *)v8 + 7) << 24) | (*((unsigned __int8 *)v8 + 6) << 16) | v8[2]);
        v14 = v9 ^ ((*((unsigned __int8 *)v8 + 3) << 24) | (*((unsigned __int8 *)v8 + 2) << 16) | *v8);
        v8 += 4;
        v47 = v14;
        v48 = v13;
        sub_101B2DF0(&v47, a4, 1);
        v9 = v47;
        v10 = v48;
        *(_WORD *)v7 = v47;
        *(_BYTE *)(v7 + 2) = BYTE2(v9);
        *(_BYTE *)(v7 + 3) = HIBYTE(v9);
        *(_DWORD *)(v7 + 4) = v10;
        v7 += 8;
        v42 = v10;
        --v12;
      }
      while ( v12 != 0 );
      v6 = (char *)a5 + 1;
      v11 = a3 - 8 - 8 * (a3 >> 3);
    }
    if ( v11 != -8 )
    {
      v15 = (char *)v8 + v11 + 8;
      v16 = 0;
      v17 = 0;
      v49 = 0;
      switch ( v44 )
      {
        case -7:
          goto LABEL_15;
        case -6:
          goto LABEL_14;
        case -5:
          goto LABEL_13;
        case -4:
          goto LABEL_12;
        case -3:
          goto LABEL_11;
        case -2:
          goto LABEL_10;
        case -1:
          goto LABEL_9;
        case 0:
          v18 = (unsigned __int8)*--v15;
          v17 = v18 << 24;
LABEL_9:
          v19 = (unsigned __int8)*--v15;
          v17 |= v19 << 16;
LABEL_10:
          v20 = (unsigned __int8)*--v15;
          v17 |= v20 << 8;
LABEL_11:
          v21 = (unsigned __int8)*--v15;
          v17 |= v21;
LABEL_12:
          v22 = (unsigned __int8)*--v15;
          v49 = v22 << 24;
LABEL_13:
          v23 = (unsigned __int8)*--v15;
          v49 |= v23 << 16;
LABEL_14:
          v24 = (unsigned __int8)*--v15;
          v49 |= v24 << 8;
LABEL_15:
          v16 = (unsigned __int8)*(v15 - 1) | v49;
          break;
        default:
          break;
      }
      v47 = v9 ^ v16;
      v48 = v42 ^ v17;
      sub_101B2DF0(&v47, a4, 1);
      v9 = v47;
      v10 = v48;
      *(_BYTE *)v7 = v47;
      v6 = (char *)a5 + 1;
      *(_BYTE *)(v7 + 1) = BYTE1(v9);
      *(_BYTE *)(v7 + 2) = BYTE2(v9);
      *(_BYTE *)(v7 + 3) = HIBYTE(v9);
      *(_DWORD *)(v7 + 4) = v10;
    }
    *(_BYTE *)a5 = v9;
    *v6 = BYTE1(v9);
    v6[1] = BYTE2(v9);
    v6[2] = HIBYTE(v9);
    *(_DWORD *)(v6 + 3) = v10;
    return HIWORD(v10);
  }
  else
  {
    v26 = (char *)a5 + 1;
    v27 = a2;
    v28 = a1;
    v43 = (*((unsigned __int8 *)a5 + 3) << 24) | (*((unsigned __int8 *)a5 + 2) << 16) | *a5;
    v29 = ((*((unsigned __int8 *)a5 + 6) | (*((unsigned __int8 *)a5 + 7) << 8)) << 16) | a5[2];
    v30 = a3 - 8;
    v52 = v29;
    if ( (int)(a3 - 8) < 0 )
    {
      v36 = (*((unsigned __int8 *)a5 + 3) << 24) | (*((unsigned __int8 *)a5 + 2) << 16) | *a5;
    }
    else
    {
      v50 = a3 >> 3;
      v45 = v30 - 8 * v50;
      do
      {
        v32 = (*((unsigned __int8 *)v28 + 7) << 24) | (*((unsigned __int8 *)v28 + 6) << 16) | v28[2];
        v47 = (*((unsigned __int8 *)v28 + 3) << 24) | (*((unsigned __int8 *)v28 + 2) << 16) | *v28;
        v31 = v47;
        v28 += 4;
        v48 = v32;
        sub_101B2DF0(&v47, a4, 0);
        v33 = HIWORD(v43) ^ HIWORD(v47);
        v34 = v52 ^ v48;
        *(_WORD *)v27 = v43 ^ v47;
        *(_WORD *)(v27 + 2) = v33;
        *(_DWORD *)(v27 + 4) = v34;
        v27 += 8;
        v35 = v50-- == 1;
        v36 = v31;
        v29 = v32;
        v43 = v31;
        v52 = v32;
      }
      while ( !v35 );
      v26 = (char *)a5 + 1;
      v30 = v45;
    }
    if ( v30 != -8 )
    {
      v37 = *((unsigned __int8 *)v28 + 4);
      v38 = *((unsigned __int8 *)v28 + 5);
      v51 = (*((unsigned __int8 *)v28 + 3) << 24) | (*((unsigned __int8 *)v28 + 2) << 16) | *v28;
      v47 = v51;
      v46 = (v28[3] << 16) | (v38 << 8) | v37;
      v48 = v46;
      sub_101B2DF0(&v47, a4, 0);
      v39 = v43 ^ v47;
      v40 = v52 ^ v48;
      v41 = v30 + v27 + 8;
      switch ( v30 )
      {
        case 0xFFFFFFF9:
          goto LABEL_32;
        case 0xFFFFFFFA:
          goto LABEL_31;
        case 0xFFFFFFFB:
          goto LABEL_30;
        case 0xFFFFFFFC:
          goto LABEL_29;
        case 0xFFFFFFFD:
          goto LABEL_28;
        case 0xFFFFFFFE:
          goto LABEL_27;
        case 0xFFFFFFFF:
          goto LABEL_26;
        case 0u:
          *(_BYTE *)--v41 = HIBYTE(v40);
LABEL_26:
          *(_BYTE *)--v41 = BYTE2(v40);
LABEL_27:
          *(_BYTE *)--v41 = BYTE1(v40);
LABEL_28:
          *(_BYTE *)--v41 = v40;
LABEL_29:
          *(_BYTE *)--v41 = HIBYTE(v39);
LABEL_30:
          *(_BYTE *)--v41 = BYTE2(v39);
LABEL_31:
          *(_BYTE *)--v41 = BYTE1(v39);
LABEL_32:
          *(_BYTE *)(v41 - 1) = v39;
          break;
        default:
          break;
      }
      v36 = v51;
      v29 = v46;
    }
    *(_BYTE *)a5 = v36;
    *v26 = BYTE1(v36);
    v26[1] = BYTE2(v36);
    v26[2] = HIBYTE(v36);
    *(_DWORD *)(v26 + 3) = v29;
    return HIWORD(v29);
  }
}
