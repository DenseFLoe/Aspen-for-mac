unsigned int __cdecl sub_101B6E40(
        unsigned __int8 *a1,
        int *a2,
        int a3,
        _DWORD *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        int a8)
{
  int v8; // esi
  int v9; // ebx
  int *v10; // esi
  unsigned __int16 *v11; // edi
  int v12; // ebx
  unsigned int v13; // edx
  bool v14; // sf
  unsigned int v15; // ecx
  int v16; // ecx
  int v17; // edx
  bool v18; // zf
  char *v19; // ecx
  int v20; // edi
  int v21; // ebp
  int v22; // edi
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // ebp
  int v27; // eax
  int v28; // eax
  char *v30; // ebp
  unsigned __int8 *v31; // ebx
  unsigned int v32; // edx
  int v33; // edi
  int *v34; // ebp
  int v35; // edi
  int v36; // eax
  int v37; // esi
  int v38; // esi
  int v39; // edx
  int v40; // ecx
  int *v41; // esi
  int v42; // edx
  int v43; // eax
  int v44; // edx
  int v45; // ebx
  int v46; // ecx
  int v47; // [esp+10h] [ebp-1Ch]
  int v48; // [esp+14h] [ebp-18h]
  int v49; // [esp+18h] [ebp-14h]
  int v50; // [esp+20h] [ebp-Ch]
  int v51; // [esp+24h] [ebp-8h] BYREF
  int v52; // [esp+28h] [ebp-4h]
  unsigned int v53; // [esp+38h] [ebp+Ch]
  unsigned int v54; // [esp+38h] [ebp+Ch]
  int *v55; // [esp+38h] [ebp+Ch]
  int v56; // [esp+38h] [ebp+Ch]
  unsigned int v57; // [esp+44h] [ebp+18h]
  unsigned int v58; // [esp+44h] [ebp+18h]
  int v59; // [esp+48h] [ebp+1Ch]
  int v60; // [esp+48h] [ebp+1Ch]
  unsigned int v61; // [esp+4Ch] [ebp+20h]
  int v62; // [esp+4Ch] [ebp+20h]

  v48 = (*((unsigned __int8 *)a6 + 3) << 24) | (*((unsigned __int8 *)a6 + 2) << 16) | *a6;
  v8 = (*((unsigned __int8 *)a7 + 3) << 24) | (*((unsigned __int8 *)a7 + 2) << 16) | *a7;
  v49 = ((*((unsigned __int8 *)a6 + 6) | (*((unsigned __int8 *)a6 + 7) << 8)) << 16) | a6[2];
  v9 = ((*((unsigned __int8 *)a7 + 6) | (*((unsigned __int8 *)a7 + 7) << 8)) << 16) | a7[2];
  v59 = v8;
  v47 = v9;
  if ( a8 != 0 )
  {
    v10 = a2;
    v11 = (unsigned __int16 *)a1;
    v12 = (*((unsigned __int8 *)a5 + 3) << 24) | (*((unsigned __int8 *)a5 + 2) << 16) | *a5;
    v13 = ((*((unsigned __int8 *)a5 + 6) | (*((unsigned __int8 *)a5 + 7) << 8)) << 16) | a5[2];
    v14 = a3 - 8 < 0;
    v15 = a3 - 8;
    v57 = v13;
    v53 = a3 - 8;
    if ( !v14 )
    {
      v61 = (v15 + 8) >> 3;
      v53 = v15 - 8 * v61;
      do
      {
        v16 = v49 ^ v57 ^ ((*((unsigned __int8 *)v11 + 7) << 24) | (*((unsigned __int8 *)v11 + 6) << 16) | v11[2]);
        v17 = v48 ^ v12 ^ ((*((unsigned __int8 *)v11 + 3) << 24) | (*((unsigned __int8 *)v11 + 2) << 16) | *v11);
        v11 += 4;
        v51 = v17;
        v52 = v16;
        sub_101B2DF0(&v51, a4, 1);
        v12 = v59 ^ v51;
        v13 = v47 ^ v52;
        *(_WORD *)v10 = v59 ^ v51;
        *((_BYTE *)v10 + 2) = BYTE2(v12);
        *((_BYTE *)v10 + 3) = HIBYTE(v12);
        v10[1] = v13;
        v10 += 2;
        v18 = v61-- == 1;
        v57 = v13;
      }
      while ( !v18 );
      v15 = v53;
    }
    if ( v15 != -8 )
    {
      v19 = (char *)v11 + v15 + 8;
      v20 = 0;
      v21 = 0;
      if ( v53 >= 0xFFFFFFF9 || v53 == 0 )
      {
        switch ( v53 )
        {
          case 0xFFFFFFF9:
            goto LABEL_17;
          case 0xFFFFFFFA:
            goto LABEL_16;
          case 0xFFFFFFFB:
            goto LABEL_15;
          case 0xFFFFFFFC:
            goto LABEL_14;
          case 0xFFFFFFFD:
            goto LABEL_13;
          case 0xFFFFFFFE:
            goto LABEL_12;
          case 0xFFFFFFFF:
            goto LABEL_11;
          case 0u:
            v22 = (unsigned __int8)*--v19;
            v20 = v22 << 24;
LABEL_11:
            v23 = (unsigned __int8)*--v19;
            v20 |= v23 << 16;
LABEL_12:
            v24 = (unsigned __int8)*--v19;
            v20 |= v24 << 8;
LABEL_13:
            v25 = (unsigned __int8)*--v19;
            v20 |= v25;
LABEL_14:
            v26 = (unsigned __int8)*--v19;
            v21 = v26 << 24;
LABEL_15:
            v27 = (unsigned __int8)*--v19;
            v21 |= v27 << 16;
LABEL_16:
            v28 = (unsigned __int8)*--v19;
            v21 |= v28 << 8;
LABEL_17:
            v21 |= (unsigned __int8)*(v19 - 1);
            break;
          default:
            abort();
        }
      }
      v51 = v48 ^ v12 ^ v21;
      v52 = v49 ^ v13 ^ v20;
      sub_101B2DF0(&v51, a4, 1);
      v12 = v59 ^ v51;
      v13 = v47 ^ v52;
      *(_WORD *)v10 = v59 ^ v51;
      *((_BYTE *)v10 + 2) = BYTE2(v12);
      *((_BYTE *)v10 + 3) = HIBYTE(v12);
      v10[1] = v13;
    }
    *(_DWORD *)a5 = v12;
    *((_DWORD *)a5 + 1) = v13;
    return HIWORD(v13);
  }
  else
  {
    v30 = (char *)a5 + 1;
    v31 = a1;
    v62 = (*((unsigned __int8 *)a5 + 3) << 24) | (*((unsigned __int8 *)a5 + 2) << 16) | *a5;
    v32 = ((*((unsigned __int8 *)a5 + 6) | (*((unsigned __int8 *)a5 + 7) << 8)) << 16) | a5[2];
    v33 = a3 - 8;
    v58 = v32;
    if ( a3 - 8 <= 0 )
    {
      v41 = a2;
      v40 = (*((unsigned __int8 *)a5 + 3) << 24) | (*((unsigned __int8 *)a5 + 2) << 16) | *a5;
    }
    else
    {
      v34 = a2;
      v54 = ((unsigned int)(a3 - 9) >> 3) + 1;
      v50 = v33 - 8 * v54;
      do
      {
        v35 = (v31[3] << 24) | (v31[2] << 16) | *(unsigned __int16 *)v31;
        v36 = v8 ^ v35;
        v37 = v31[4];
        v51 = v36;
        v38 = (v31[7] << 24) | (v31[6] << 16) | (v31[5] << 8) | v37;
        v52 = v47 ^ v38;
        v31 += 8;
        sub_101B2DF0(&v51, a4, 0);
        v39 = v58 ^ v52;
        *v34 = v48 ^ v62 ^ v51;
        v34[1] = v49 ^ v39;
        v32 = v38;
        v8 = v59;
        v34 += 2;
        v18 = v54-- == 1;
        v40 = v35;
        v62 = v35;
        v58 = v32;
      }
      while ( !v18 );
      v33 = v50;
      v55 = v34;
      v30 = (char *)a5 + 1;
      v41 = v55;
    }
    if ( v33 != -8 )
    {
      v42 = v31[4];
      v43 = v31[5];
      v56 = (v31[3] << 24) | (v31[2] << 16) | *(unsigned __int16 *)v31;
      v51 = v59 ^ v56;
      v60 = (*((unsigned __int16 *)v31 + 3) << 16) | (v43 << 8) | v42;
      v52 = v47 ^ v60;
      sub_101B2DF0(&v51, a4, 0);
      v44 = v48 ^ v62 ^ v51;
      v45 = v49 ^ v58 ^ v52;
      v46 = (int)v41 + v33 + 8;
      switch ( v33 )
      {
        case -7:
          goto LABEL_34;
        case -6:
          goto LABEL_33;
        case -5:
          goto LABEL_32;
        case -4:
          goto LABEL_31;
        case -3:
          goto LABEL_30;
        case -2:
          goto LABEL_29;
        case -1:
          goto LABEL_28;
        case 0:
          *(_BYTE *)--v46 = HIBYTE(v45);
LABEL_28:
          *(_BYTE *)--v46 = BYTE2(v45);
LABEL_29:
          *(_BYTE *)--v46 = BYTE1(v45);
LABEL_30:
          *(_BYTE *)--v46 = v45;
LABEL_31:
          *(_BYTE *)--v46 = HIBYTE(v44);
LABEL_32:
          *(_BYTE *)--v46 = BYTE2(v44);
LABEL_33:
          *(_BYTE *)--v46 = BYTE1(v44);
LABEL_34:
          *(_BYTE *)(v46 - 1) = v44;
          break;
        default:
          break;
      }
      v40 = v56;
      v32 = v60;
    }
    *(_BYTE *)a5 = v40;
    *v30 = BYTE1(v40);
    v30[1] = BYTE2(v40);
    v30[2] = HIBYTE(v40);
    *(_DWORD *)(v30 + 3) = v32;
    return HIWORD(v32);
  }
}
