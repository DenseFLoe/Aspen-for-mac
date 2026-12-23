unsigned int __cdecl sub_101B8950(unsigned __int8 *a1, int a2, unsigned int a3, int a4, unsigned __int16 *a5, int a6)
{
  int v6; // edi
  unsigned __int8 *v7; // ebx
  int v8; // edx
  unsigned int v9; // ecx
  bool v10; // sf
  unsigned int v11; // ebp
  unsigned int v12; // ebp
  int v13; // edx
  int v14; // ecx
  unsigned __int8 *v15; // ecx
  int v16; // ebx
  int v17; // ebp
  int v18; // ebx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // ebp
  int v23; // eax
  int v24; // eax
  int *v26; // ebx
  unsigned __int8 *v27; // ebp
  int v28; // ecx
  unsigned int v29; // edx
  unsigned int v30; // edi
  int v31; // ebx
  int v32; // edi
  int v33; // esi
  __int16 v34; // ecx^2
  int v35; // edx
  bool v36; // zf
  int v37; // esi
  int v38; // edx
  int v39; // eax
  int v40; // eax
  int v41; // edx
  int v42; // ecx
  int v43; // [esp+10h] [ebp-14h]
  unsigned int v44; // [esp+10h] [ebp-14h]
  int v45; // [esp+14h] [ebp-10h]
  unsigned int v46; // [esp+18h] [ebp-Ch]
  int v47; // [esp+18h] [ebp-Ch]
  int v48; // [esp+1Ch] [ebp-8h] BYREF
  int v49; // [esp+20h] [ebp-4h]
  unsigned int v50; // [esp+30h] [ebp+Ch]
  unsigned int v51; // [esp+30h] [ebp+Ch]
  int v52; // [esp+30h] [ebp+Ch]
  int v53; // [esp+30h] [ebp+Ch]
  unsigned int v54; // [esp+3Ch] [ebp+18h]
  int v55; // [esp+3Ch] [ebp+18h]

  if ( a6 != 0 )
  {
    v6 = a2;
    v7 = a1;
    v8 = (*((unsigned __int8 *)a5 + 3) << 24) | (*((unsigned __int8 *)a5 + 2) << 16) | *a5;
    v9 = (*((unsigned __int8 *)a5 + 7) << 24) | (*((unsigned __int8 *)a5 + 6) << 16) | a5[2];
    v10 = (int)(a3 - 8) < 0;
    v11 = a3 - 8;
    v43 = v8;
    v54 = v9;
    v50 = a3 - 8;
    if ( !v10 )
    {
      v50 = v11 - 8 * ((v11 + 8) >> 3);
      v12 = (v11 + 8) >> 3;
      do
      {
        v13 = v43 ^ ((v7[3] << 24) | (v7[2] << 16) | *(unsigned __int16 *)v7);
        v14 = v54 ^ ((v7[7] << 24) | (v7[6] << 16) | (v7[5] << 8) | v7[4]);
        v7 += 8;
        v48 = v13;
        v49 = v14;
        sub_101B8FB0(&v48, a4);
        v8 = v48;
        v9 = v49;
        *(_WORD *)v6 = v48;
        *(_BYTE *)(v6 + 2) = BYTE2(v8);
        *(_BYTE *)(v6 + 3) = HIBYTE(v8);
        *(_DWORD *)(v6 + 4) = v9;
        v6 += 8;
        v43 = v8;
        v54 = v9;
        --v12;
      }
      while ( v12 != 0 );
      v11 = v50;
    }
    if ( v11 != -8 )
    {
      v15 = &v7[v11 + 8];
      v16 = 0;
      v17 = 0;
      if ( v50 >= 0xFFFFFFF9 || v50 == 0 )
      {
        switch ( v50 )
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
            v18 = *--v15;
            v16 = v18 << 24;
LABEL_11:
            v19 = *--v15;
            v16 |= v19 << 16;
LABEL_12:
            v20 = *--v15;
            v16 |= v20 << 8;
LABEL_13:
            v21 = *--v15;
            v16 |= v21;
LABEL_14:
            v22 = *--v15;
            v17 = v22 << 24;
LABEL_15:
            v23 = *--v15;
            v17 |= v23 << 16;
LABEL_16:
            v24 = *--v15;
            v17 |= v24 << 8;
LABEL_17:
            v17 |= *(v15 - 1);
            break;
          default:
            abort();
        }
      }
      v48 = v8 ^ v17;
      v49 = v54 ^ v16;
      sub_101B8FB0(&v48, a4);
      v8 = v48;
      v9 = v49;
      *(_WORD *)v6 = v48;
      *(_BYTE *)(v6 + 2) = BYTE2(v8);
      *(_BYTE *)(v6 + 3) = HIBYTE(v8);
      *(_DWORD *)(v6 + 4) = v9;
    }
    *(_DWORD *)a5 = v8;
    *((_DWORD *)a5 + 1) = v9;
    return HIWORD(v9);
  }
  else
  {
    v26 = (int *)a5;
    v27 = a1;
    v28 = (*((unsigned __int8 *)a5 + 3) << 24) | (*((unsigned __int8 *)a5 + 2) << 16) | *a5;
    v29 = (*((unsigned __int8 *)a5 + 7) << 24) | (*((unsigned __int8 *)a5 + 6) << 16) | a5[2];
    v30 = a3 - 8;
    v55 = v28;
    v44 = v29;
    if ( (int)(a3 - 8) < 0 )
    {
      v37 = a2;
    }
    else
    {
      v31 = a2;
      v51 = a3 >> 3;
      v46 = v30 - 8 * v51;
      do
      {
        v33 = (v27[7] << 24) | (v27[6] << 16) | (v27[5] << 8) | v27[4];
        v48 = (v27[3] << 24) | (v27[2] << 16) | *(unsigned __int16 *)v27;
        v32 = v48;
        v27 += 8;
        v49 = v33;
        sub_101B8E30(&v48, a4);
        v34 = HIWORD(v55) ^ HIWORD(v48);
        v35 = v44 ^ v49;
        *(_WORD *)v31 = v55 ^ v48;
        *(_WORD *)(v31 + 2) = v34;
        *(_DWORD *)(v31 + 4) = v35;
        v31 += 8;
        v36 = v51-- == 1;
        v28 = v32;
        v29 = v33;
        v55 = v32;
        v44 = v33;
      }
      while ( !v36 );
      v30 = v46;
      v52 = v31;
      v26 = (int *)a5;
      v37 = v52;
    }
    if ( v30 != -8 )
    {
      v38 = v27[4];
      v39 = v27[5];
      v47 = (v27[3] << 24) | (v27[2] << 16) | *(unsigned __int16 *)v27;
      v48 = v47;
      v45 = (*((unsigned __int16 *)v27 + 3) << 16) | (v39 << 8) | v38;
      v49 = v45;
      sub_101B8E30(&v48, a4);
      v40 = v44 ^ v49;
      v41 = v55 ^ v48;
      v42 = v37 + v30 + 8;
      v53 = v44 ^ v49;
      switch ( v30 )
      {
        case 0xFFFFFFF9:
          goto LABEL_34;
        case 0xFFFFFFFA:
          goto LABEL_33;
        case 0xFFFFFFFB:
          goto LABEL_32;
        case 0xFFFFFFFC:
          goto LABEL_31;
        case 0xFFFFFFFD:
          goto LABEL_30;
        case 0xFFFFFFFE:
          goto LABEL_29;
        case 0xFFFFFFFF:
          goto LABEL_28;
        case 0u:
          *(_BYTE *)--v42 = HIBYTE(v40);
          BYTE2(v40) = BYTE2(v53);
LABEL_28:
          *(_BYTE *)--v42 = BYTE2(v40);
          BYTE1(v40) = BYTE1(v53);
LABEL_29:
          *(_BYTE *)--v42 = BYTE1(v40);
          LOBYTE(v40) = v53;
LABEL_30:
          *(_BYTE *)--v42 = v40;
LABEL_31:
          *(_BYTE *)--v42 = HIBYTE(v41);
LABEL_32:
          *(_BYTE *)--v42 = BYTE2(v41);
LABEL_33:
          *(_BYTE *)--v42 = BYTE1(v41);
LABEL_34:
          *(_BYTE *)(v42 - 1) = v41;
          break;
        default:
          break;
      }
      v28 = v47;
      v29 = v45;
    }
    *v26 = v28;
    v26[1] = v29;
    return HIWORD(v29);
  }
}
