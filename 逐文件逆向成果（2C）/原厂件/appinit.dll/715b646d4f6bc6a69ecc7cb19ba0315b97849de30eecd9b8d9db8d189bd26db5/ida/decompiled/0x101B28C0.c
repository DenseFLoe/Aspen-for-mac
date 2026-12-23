unsigned int __cdecl sub_101B28C0(
        unsigned __int8 *a1,
        int a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6,
        unsigned __int8 *a7,
        int a8)
{
  unsigned __int8 *v10; // edi
  int v11; // ebx
  unsigned int v12; // edx
  int v13; // ecx
  unsigned int v14; // edi
  int v15; // ecx
  int v16; // edx
  unsigned __int8 *v17; // ecx
  int v18; // eax
  int v19; // ebp
  int v20; // ebp
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  unsigned __int8 *v28; // ebx
  unsigned int v29; // edx
  unsigned int v30; // edi
  int v31; // ebx
  int v32; // edi
  __int16 v33; // ecx^2
  int v34; // edx
  bool v35; // zf
  int v36; // ecx
  int v37; // edx
  int v38; // ebp
  int v39; // eax
  int v40; // edx
  int v41; // ecx
  unsigned int v42; // [esp+10h] [ebp-Ch]
  int v43; // [esp+14h] [ebp-8h] BYREF
  int v44; // [esp+18h] [ebp-4h]
  unsigned int v45; // [esp+20h] [ebp+4h]
  unsigned int v46; // [esp+24h] [ebp+8h]
  int v47; // [esp+24h] [ebp+8h]
  int v48; // [esp+28h] [ebp+Ch]
  unsigned int v49; // [esp+28h] [ebp+Ch]
  int v50; // [esp+28h] [ebp+Ch]
  int v51; // [esp+3Ch] [ebp+20h]
  int v52; // [esp+3Ch] [ebp+20h]

  if ( a8 != 0 )
  {
    v10 = a7 + 1;
    v11 = (a7[3] << 24) | (a7[2] << 16) | (a7[1] << 8) | *a7;
    v12 = ((a7[6] | (a7[7] << 8)) << 16) | *((unsigned __int16 *)a7 + 2);
    v13 = a3 - 8;
    v46 = v12;
    v51 = a3 - 8;
    if ( (int)(a3 - 8) >= 0 )
    {
      v14 = a3 >> 3;
      v51 = a3 - 8 - 8 * (a3 >> 3);
      do
      {
        v15 = v46 ^ ((a1[7] << 24) | (a1[6] << 16) | (a1[5] << 8) | a1[4]);
        v16 = v11 ^ ((a1[3] << 24) | (a1[2] << 16) | *(unsigned __int16 *)a1);
        a1 += 8;
        v43 = v16;
        v44 = v15;
        sub_101B4D80(&v43, a4, a5, a6);
        v11 = v43;
        v12 = v44;
        *(_WORD *)a2 = v43;
        *(_BYTE *)(a2 + 2) = BYTE2(v11);
        *(_BYTE *)(a2 + 3) = HIBYTE(v11);
        *(_DWORD *)(a2 + 4) = v12;
        a2 += 8;
        v46 = v12;
        --v14;
      }
      while ( v14 != 0 );
      v10 = a7 + 1;
      v13 = a3 - 8 - 8 * (a3 >> 3);
    }
    if ( v13 != -8 )
    {
      v17 = &a1[v13 + 8];
      v18 = 0;
      v19 = 0;
      v48 = 0;
      switch ( v51 )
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
          v20 = *--v17;
          v19 = v20 << 24;
LABEL_9:
          v21 = *--v17;
          v19 |= v21 << 16;
LABEL_10:
          v22 = *--v17;
          v19 |= v22 << 8;
LABEL_11:
          v23 = *--v17;
          v19 |= v23;
LABEL_12:
          v24 = *--v17;
          v48 = v24 << 24;
LABEL_13:
          v25 = *--v17;
          v48 |= v25 << 16;
LABEL_14:
          v26 = *--v17;
          v48 |= v26 << 8;
LABEL_15:
          v18 = *(v17 - 1) | v48;
          break;
        default:
          break;
      }
      v43 = v11 ^ v18;
      v44 = v46 ^ v19;
      sub_101B4D80(&v43, a4, a5, a6);
      v11 = v43;
      v12 = v44;
      *(_BYTE *)a2 = v43;
      v10 = a7 + 1;
      *(_BYTE *)(a2 + 1) = BYTE1(v11);
      *(_BYTE *)(a2 + 2) = BYTE2(v11);
      *(_BYTE *)(a2 + 3) = HIBYTE(v11);
      *(_DWORD *)(a2 + 4) = v12;
    }
    *a7 = v11;
    *v10 = BYTE1(v11);
    v10[1] = BYTE2(v11);
    v10[2] = HIBYTE(v11);
    *(_DWORD *)(v10 + 3) = v12;
    return HIWORD(v12);
  }
  else
  {
    v28 = a7 + 1;
    v47 = (a7[3] << 24) | (a7[2] << 16) | *(unsigned __int16 *)a7;
    v29 = ((a7[6] | (a7[7] << 8)) << 16) | *((unsigned __int16 *)a7 + 2);
    v30 = a3 - 8;
    v45 = v29;
    if ( (int)(a3 - 8) < 0 )
    {
      v36 = (a7[3] << 24) | (a7[2] << 16) | *(unsigned __int16 *)a7;
    }
    else
    {
      v49 = a3 >> 3;
      v42 = v30 - 8 * v49;
      do
      {
        v31 = (a1[3] << 24) | (a1[2] << 16) | *(unsigned __int16 *)a1;
        v32 = (a1[7] << 24) | (a1[6] << 16) | (a1[5] << 8) | a1[4];
        a1 += 8;
        v43 = v31;
        v44 = v32;
        sub_101B27B0(&v43, a4, a5, a6);
        v33 = HIWORD(v47) ^ HIWORD(v43);
        v34 = v45 ^ v44;
        *(_WORD *)a2 = v47 ^ v43;
        *(_WORD *)(a2 + 2) = v33;
        *(_DWORD *)(a2 + 4) = v34;
        a2 += 8;
        v35 = v49-- == 1;
        v36 = v31;
        v29 = v32;
        v47 = v31;
        v45 = v32;
      }
      while ( !v35 );
      v28 = a7 + 1;
      v30 = v42;
    }
    if ( v30 != -8 )
    {
      v37 = (a1[3] << 24) | (a1[2] << 16) | *(unsigned __int16 *)a1;
      v38 = ((a1[6] | (a1[7] << 8)) << 16) | *((unsigned __int16 *)a1 + 2);
      v52 = v37;
      v43 = v37;
      v44 = v38;
      sub_101B27B0(&v43, a4, a5, a6);
      v39 = v45 ^ v44;
      v40 = v47 ^ v43;
      v41 = a2 + v30 + 8;
      v50 = v45 ^ v44;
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
          *(_BYTE *)--v41 = HIBYTE(v39);
          BYTE2(v39) = BYTE2(v50);
LABEL_26:
          *(_BYTE *)--v41 = BYTE2(v39);
          BYTE1(v39) = BYTE1(v50);
LABEL_27:
          *(_BYTE *)--v41 = BYTE1(v39);
          LOBYTE(v39) = v50;
LABEL_28:
          *(_BYTE *)--v41 = v39;
LABEL_29:
          *(_BYTE *)--v41 = HIBYTE(v40);
LABEL_30:
          *(_BYTE *)--v41 = BYTE2(v40);
LABEL_31:
          *(_BYTE *)--v41 = BYTE1(v40);
LABEL_32:
          *(_BYTE *)(v41 - 1) = v40;
          break;
        default:
          break;
      }
      v36 = v52;
      v29 = v38;
    }
    *a7 = v36;
    *v28 = BYTE1(v36);
    v28[1] = BYTE2(v36);
    v28[2] = HIBYTE(v36);
    *(_DWORD *)(v28 + 3) = v29;
    return HIWORD(v29);
  }
}
