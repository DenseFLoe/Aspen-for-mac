unsigned int __cdecl sub_101B9670(unsigned int *a1, _BYTE *a2, unsigned int a3, int a4, int a5, int a6)
{
  _BYTE *v6; // edi
  unsigned int *v7; // ebx
  unsigned int v8; // edx
  unsigned int v9; // ecx
  bool v10; // sf
  unsigned int v11; // ebp
  unsigned int v12; // ebp
  unsigned int v13; // edx
  unsigned int v14; // ecx
  char *v15; // ecx
  int v16; // ebx
  int v17; // ebp
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  _BYTE *v24; // ebx
  unsigned int *v25; // ebp
  unsigned int v26; // ecx
  unsigned int v27; // edx
  unsigned int v28; // edi
  _BYTE *v29; // ebx
  unsigned int v30; // edi
  unsigned int v31; // esi
  int v32; // ecx
  int v33; // edx
  bool v34; // zf
  _BYTE *v35; // esi
  unsigned int v36; // edx
  unsigned int v37; // ebp
  int v38; // eax
  int v39; // edx
  _BYTE *v40; // ecx
  unsigned int v41; // [esp+10h] [ebp-14h]
  unsigned int v42; // [esp+10h] [ebp-14h]
  unsigned int v43; // [esp+18h] [ebp-Ch]
  unsigned int v44; // [esp+18h] [ebp-Ch]
  int v45; // [esp+1Ch] [ebp-8h] BYREF
  int v46; // [esp+20h] [ebp-4h]
  unsigned int v47; // [esp+30h] [ebp+Ch]
  unsigned int v48; // [esp+30h] [ebp+Ch]
  _BYTE *v49; // [esp+30h] [ebp+Ch]
  __int16 v50; // [esp+32h] [ebp+Eh]
  unsigned int v51; // [esp+3Ch] [ebp+18h]
  unsigned int v52; // [esp+3Ch] [ebp+18h]

  if ( a6 != 0 )
  {
    v6 = a2;
    v7 = a1;
    v8 = _byteswap_ulong(*(_DWORD *)a5);
    v9 = _byteswap_ulong(*(_DWORD *)(a5 + 4));
    v10 = (int)(a3 - 8) < 0;
    v11 = a3 - 8;
    v41 = v8;
    v51 = v9;
    v47 = a3 - 8;
    if ( !v10 )
    {
      v47 = v11 - 8 * ((v11 + 8) >> 3);
      v12 = (v11 + 8) >> 3;
      do
      {
        v13 = v41 ^ _byteswap_ulong(*v7);
        v14 = v51 ^ _byteswap_ulong(v7[1]);
        v7 += 2;
        v45 = v13;
        v46 = v14;
        sub_101B9F20(&v45, a4);
        v8 = v45;
        v9 = v46;
        *v6 = HIBYTE(v45);
        v6[1] = BYTE2(v8);
        v6[2] = BYTE1(v8);
        v6[3] = v8;
        v6[4] = HIBYTE(v9);
        v6[5] = BYTE2(v9);
        v6[6] = BYTE1(v9);
        v6[7] = v9;
        v6 += 8;
        v41 = v8;
        v51 = v9;
        --v12;
      }
      while ( v12 != 0 );
      v11 = v47;
    }
    if ( v11 != -8 )
    {
      v15 = (char *)v7 + v11 + 8;
      v16 = 0;
      v17 = 0;
      if ( v47 >= 0xFFFFFFF9 || v47 == 0 )
      {
        switch ( v47 )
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
            v16 = (unsigned __int8)*--v15;
LABEL_11:
            v18 = (unsigned __int8)*--v15;
            v16 |= v18 << 8;
LABEL_12:
            v19 = (unsigned __int8)*--v15;
            v16 |= v19 << 16;
LABEL_13:
            v20 = (unsigned __int8)*--v15;
            v16 |= v20 << 24;
LABEL_14:
            v17 = (unsigned __int8)*--v15;
LABEL_15:
            v21 = (unsigned __int8)*--v15;
            v17 |= v21 << 8;
LABEL_16:
            v22 = (unsigned __int8)*--v15;
            v17 |= v22 << 16;
LABEL_17:
            v17 |= (unsigned __int8)*(v15 - 1) << 24;
            break;
          default:
            abort();
        }
      }
      v45 = v8 ^ v17;
      v46 = v51 ^ v16;
      sub_101B9F20(&v45, a4);
      v8 = v45;
      v9 = v46;
      *v6 = HIBYTE(v45);
      v6[1] = BYTE2(v8);
      v6[2] = BYTE1(v8);
      v6[3] = v8;
      v6[4] = HIBYTE(v9);
      v6[5] = BYTE2(v9);
      v6[6] = BYTE1(v9);
      v6[7] = v9;
    }
    *(_BYTE *)a5 = HIBYTE(v8);
    *(_BYTE *)(a5 + 1) = BYTE2(v8);
    *(_BYTE *)(a5 + 2) = BYTE1(v8);
    *(_BYTE *)(a5 + 3) = v8;
    *(_BYTE *)(a5 + 4) = HIBYTE(v9);
    *(_BYTE *)(a5 + 5) = BYTE2(v9);
    *(_BYTE *)(a5 + 6) = BYTE1(v9);
    *(_BYTE *)(a5 + 7) = v9;
    return v9 >> 8;
  }
  else
  {
    v24 = (_BYTE *)a5;
    v25 = a1;
    v26 = _byteswap_ulong(*(_DWORD *)a5);
    v27 = _byteswap_ulong(*(_DWORD *)(a5 + 4));
    v28 = a3 - 8;
    v52 = v26;
    v42 = v27;
    if ( (int)(a3 - 8) < 0 )
    {
      v35 = a2;
    }
    else
    {
      v29 = a2;
      v48 = a3 >> 3;
      v43 = v28 - 8 * v48;
      do
      {
        v30 = _byteswap_ulong(*v25);
        v31 = _byteswap_ulong(v25[1]);
        v25 += 2;
        v45 = v30;
        v46 = v31;
        sub_101B9B50(&v45, a4);
        v32 = v52 ^ v45;
        v33 = v42 ^ v46;
        *v29 = (v52 ^ v45) >> 24;
        v29[1] = BYTE2(v32);
        v29[2] = BYTE1(v32);
        v29[3] = v32;
        v29[4] = HIBYTE(v33);
        v29[5] = BYTE2(v33);
        v29[6] = BYTE1(v33);
        v29[7] = v33;
        v29 += 8;
        v34 = v48-- == 1;
        v26 = v30;
        v27 = v31;
        v52 = v30;
        v42 = v31;
      }
      while ( !v34 );
      v28 = v43;
      v49 = v29;
      v24 = (_BYTE *)a5;
      v35 = v49;
    }
    if ( v28 != -8 )
    {
      v36 = _byteswap_ulong(*v25);
      v37 = _byteswap_ulong(v25[1]);
      v44 = v36;
      v45 = v36;
      v46 = v37;
      sub_101B9B50(&v45, a4);
      v38 = v42 ^ v46;
      v39 = v52 ^ v45;
      v40 = &v35[v28 + 8];
      v50 = HIWORD(v42) ^ HIWORD(v46);
      switch ( v28 )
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
          *--v40 = v38;
LABEL_28:
          *--v40 = BYTE1(v38);
          BYTE2(v38) = v50;
LABEL_29:
          *--v40 = BYTE2(v38);
          HIBYTE(v38) = HIBYTE(v50);
LABEL_30:
          *--v40 = HIBYTE(v38);
LABEL_31:
          *--v40 = v39;
LABEL_32:
          *--v40 = BYTE1(v39);
LABEL_33:
          *--v40 = BYTE2(v39);
LABEL_34:
          *(v40 - 1) = HIBYTE(v39);
          break;
        default:
          break;
      }
      v26 = v44;
      v27 = v37;
    }
    *v24 = HIBYTE(v26);
    v24[1] = BYTE2(v26);
    v24[2] = BYTE1(v26);
    v24[3] = v26;
    v24[4] = HIBYTE(v27);
    v24[5] = BYTE2(v27);
    v24[6] = BYTE1(v27);
    v24[7] = v27;
    return v27 >> 8;
  }
}
