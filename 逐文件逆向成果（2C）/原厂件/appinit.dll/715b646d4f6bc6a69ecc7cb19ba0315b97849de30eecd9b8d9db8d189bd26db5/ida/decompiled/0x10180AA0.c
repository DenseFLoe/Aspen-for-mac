int __cdecl sub_10180AA0(int a1, int a2, int a3)
{
  unsigned int v3; // edi
  unsigned int v4; // esi
  unsigned int v5; // ebp
  unsigned int v6; // edx
  unsigned int v8; // eax
  unsigned int v9; // kr00_4
  int v10; // ebx
  unsigned int v11; // edi
  unsigned int v12; // ebp
  unsigned int v13; // kr08_4
  unsigned int v14; // esi
  int v15; // edx
  __int64 v16; // rax
  unsigned int v17; // ecx
  unsigned int v18; // ebp
  unsigned __int64 v19; // kr18_8
  unsigned int v20; // esi
  int v21; // esi
  unsigned int v22; // ebx
  bool v23; // zf
  int v24; // edi
  int v25; // ebx
  unsigned int v26; // eax
  unsigned int v27; // kr20_4
  int v28; // ebx
  unsigned int v29; // edi
  unsigned int v30; // ebp
  unsigned int v31; // kr28_4
  unsigned int v32; // esi
  int v33; // edx
  __int64 v34; // rax
  int v35; // ecx
  int v36; // ebp
  unsigned __int64 v37; // kr38_8
  unsigned int v38; // esi
  int v39; // esi
  unsigned int v40; // edx
  int v41; // esi
  int v42; // eax
  int v43; // edi
  int v44; // ebx
  unsigned int v45; // edi
  int v46; // ebp
  unsigned int v47; // esi
  __int64 v48; // rax
  int v49; // ebp
  unsigned int v50; // esi
  int v51; // ecx
  int v52; // edx
  unsigned int v53; // [esp+10h] [ebp-24h]
  int v54; // [esp+10h] [ebp-24h]
  __int64 v55; // [esp+10h] [ebp-24h]
  unsigned int v56; // [esp+14h] [ebp-20h]
  unsigned int v57; // [esp+14h] [ebp-20h]
  __int64 v58; // [esp+18h] [ebp-1Ch]
  int v59; // [esp+20h] [ebp-14h]
  unsigned int v61; // [esp+24h] [ebp-10h]
  int v62; // [esp+28h] [ebp-Ch]
  int v63; // [esp+28h] [ebp-Ch]
  int v64; // [esp+2Ch] [ebp-8h]
  int v65; // [esp+38h] [ebp+4h]
  int v66; // [esp+40h] [ebp+Ch]
  unsigned int v67; // [esp+40h] [ebp+Ch]
  int v68; // [esp+40h] [ebp+Ch]
  int v69; // [esp+40h] [ebp+Ch]
  int v70; // [esp+40h] [ebp+Ch]
  int v71; // [esp+40h] [ebp+Ch]
  unsigned __int64 v72; // 0:ecx.4,4:^20.4

  v3 = *(_DWORD *)(a1 + 12);
  v4 = *(_DWORD *)(a1 + 16);
  v5 = *(_DWORD *)(a1 + 28);
  v58 = *(_QWORD *)a1 << 56;
  v56 = *(_DWORD *)(a1 + 8);
  v6 = *(_DWORD *)(a1 + 20);
  v59 = *(_DWORD *)(a1 + 36);
  v53 = *(_DWORD *)(a1 + 24);
  v61 = v6;
  v64 = *(_DWORD *)(a1 + 44);
  if ( a3 != v64 )
    return 0;
  switch ( *(_DWORD *)(a1 + 40) )
  {
    case 1:
      goto LABEL_10;
    case 2:
      goto LABEL_9;
    case 3:
      goto LABEL_8;
    case 4:
      goto LABEL_7;
    case 5:
      goto LABEL_6;
    case 6:
      goto LABEL_5;
    case 7:
      HIDWORD(v58) = (*(unsigned __int8 *)(a1 + 62) << 16) | (*(_DWORD *)a1 << 24);
LABEL_5:
      HIDWORD(v58) |= *(unsigned __int8 *)(a1 + 61) << 8;
LABEL_6:
      HIDWORD(v58) |= *(unsigned __int8 *)(a1 + 60);
LABEL_7:
      LODWORD(v58) = *(unsigned __int8 *)(a1 + 59) << 24;
LABEL_8:
      LODWORD(v58) = (*(unsigned __int8 *)(a1 + 58) << 16) | v58;
LABEL_9:
      LODWORD(v58) = (*(unsigned __int8 *)(a1 + 57) << 8) | v58;
LABEL_10:
      LODWORD(v58) = *(unsigned __int8 *)(a1 + 56) | (unsigned int)v58;
      v6 = *(_DWORD *)(a1 + 20);
      break;
    default:
      break;
  }
  v8 = HIDWORD(v58) ^ v59;
  LODWORD(v72) = v58 ^ *(_DWORD *)(a1 + 32);
  HIDWORD(v72) = HIDWORD(v58) ^ v59;
  v62 = *(_DWORD *)(a1 + 48);
  if ( v62 <= 0 )
  {
    v22 = *(_DWORD *)(a1 + 24);
  }
  else
  {
    do
    {
      v9 = v4 + v56;
      v10 = (v4 + v56) ^ ((v4 << 13) | (v6 >> 19));
      v66 = (__PAIR64__(v3, v4) + __PAIR64__(v6, v56)) >> 32;
      v11 = v66 ^ (__PAIR64__(v6, v4) >> 19);
      v13 = v72 + v53;
      v12 = (__PAIR64__(v5, v72) + __PAIR64__(v8, v53)) >> 32;
      v14 = (v72 + v53) ^ (((_DWORD)v72 << 16) | HIWORD(v8));
      v15 = __PAIR64__(v8, v72) >> 16;
      LODWORD(v16) = v66;
      HIDWORD(v16) = v12 ^ v15;
      v17 = (__PAIR64__(v9, v14) + v16) >> 32;
      LODWORD(v16) = v14 + v66;
      v67 = v17;
      v56 = v16;
      LODWORD(v72) = v16 ^ ((v14 << 21) | (HIDWORD(v16) >> 11));
      HIDWORD(v72) = v67 ^ (__PAIR64__(HIDWORD(v16), v14) >> 11);
      v19 = __PAIR64__(v11, v10) + __PAIR64__(v12, v13);
      v18 = (__PAIR64__(v11, v10) + __PAIR64__(v12, v13)) >> 32;
      v20 = v11;
      HIDWORD(v16) = __PAIR64__(v11, v10) >> 15;
      v3 = v67;
      v21 = (v10 << 17) | (v20 >> 15);
      v6 = v18 ^ HIDWORD(v16);
      v22 = v18;
      v4 = v19 ^ v21;
      v5 = v19;
      v23 = v62-- == 1;
      v8 = HIDWORD(v72);
      v53 = v22;
    }
    while ( !v23 );
    v61 = v6;
  }
  v24 = HIDWORD(v58) ^ v3;
  v57 = v58 ^ v56;
  if ( v64 == 16 )
    v25 = v22 ^ 0xEE;
  else
    v25 = v22 ^ 0xFF;
  v63 = *(_DWORD *)(a1 + 52);
  v26 = HIDWORD(v72);
  v54 = v25;
  if ( v63 > 0 )
  {
    while ( 1 )
    {
      v27 = v4 + v57;
      v28 = (v4 + v57) ^ ((v4 << 13) | (v6 >> 19));
      v68 = (__PAIR64__(v24, v4) + __PAIR64__(v6, v57)) >> 32;
      v29 = v68 ^ (__PAIR64__(v6, v4) >> 19);
      v31 = v72 + v54;
      v30 = (__PAIR64__(v5, v72) + __PAIR64__(v26, v54)) >> 32;
      v32 = (v72 + v54) ^ (((_DWORD)v72 << 16) | HIWORD(v26));
      v33 = __PAIR64__(v26, v72) >> 16;
      LODWORD(v34) = v68;
      HIDWORD(v34) = v30 ^ v33;
      v35 = (__PAIR64__(v27, v32) + v34) >> 32;
      LODWORD(v34) = v32 + v68;
      v69 = v35;
      v57 = v34;
      LODWORD(v72) = v34 ^ ((v32 << 21) | (HIDWORD(v34) >> 11));
      HIDWORD(v72) = v69 ^ (__PAIR64__(HIDWORD(v34), v32) >> 11);
      v37 = __PAIR64__(v29, v28) + __PAIR64__(v30, v31);
      v36 = (__PAIR64__(v29, v28) + __PAIR64__(v30, v31)) >> 32;
      v38 = v29;
      HIDWORD(v34) = __PAIR64__(v29, v28) >> 15;
      v24 = v69;
      v39 = (v28 << 17) | (v38 >> 15);
      v6 = v36 ^ HIDWORD(v34);
      v25 = v36;
      v4 = v37 ^ v39;
      v5 = v37;
      v23 = v63-- == 1;
      v61 = v6;
      v54 = v25;
      if ( v23 )
        break;
      v26 = HIDWORD(v72);
    }
  }
  *(_DWORD *)a2 = v57 ^ v4 ^ v25 ^ v72;
  *(_DWORD *)(a2 + 4) = v24 ^ v61 ^ v5 ^ HIDWORD(v72);
  if ( *(_DWORD *)(a1 + 44) != 8 )
  {
    v40 = v61;
    v41 = v4 ^ 0xDD;
    v65 = *(_DWORD *)(a1 + 52);
    v42 = v54;
    if ( v65 > 0 )
    {
      do
      {
        v43 = (__PAIR64__(v24, v41) + __PAIR64__(v40, v57)) >> 32;
        HIDWORD(v55) = v41 + v57;
        v70 = v43;
        v44 = HIDWORD(v55) ^ ((v41 << 13) | (v40 >> 19));
        v45 = v43 ^ (__PAIR64__(v40, v41) >> 19);
        LODWORD(v55) = v72 + v42;
        v46 = HIDWORD(v72) + __CFADD__((_DWORD)v72, v42) + v5;
        v47 = (v72 + v42) ^ (((_DWORD)v72 << 16) | HIWORD(HIDWORD(v72)));
        LODWORD(v48) = v70;
        HIDWORD(v48) = v46 ^ (v72 >> 16);
        v71 = ((v55 ^ (unsigned __int64)(unsigned int)(((_DWORD)v72 << 16) | HIWORD(HIDWORD(v72)))) + v48) >> 32;
        v57 = (v55 ^ (((_DWORD)v72 << 16) | HIWORD(HIDWORD(v72)))) + v48;
        LODWORD(v72) = v57 ^ ((v47 << 21) | (HIDWORD(v48) >> 11));
        HIDWORD(v72) = v71 ^ (__PAIR64__(HIDWORD(v48), v47) >> 11);
        v49 = (__PAIR64__(v45, v44) + __PAIR64__(v46, v55)) >> 32;
        v50 = v45;
        HIDWORD(v48) = __PAIR64__(v45, v44) >> 15;
        v24 = v71;
        v41 = (v44 + v55) ^ ((v44 << 17) | (v50 >> 15));
        v40 = v49 ^ HIDWORD(v48);
        v42 = v49;
        v5 = v44 + v55;
        --v65;
      }
      while ( v65 != 0 );
      v61 = v40;
    }
    v51 = v57 ^ v41 ^ v42 ^ v72;
    *(_BYTE *)(a2 + 9) = BYTE1(v51);
    v52 = v24 ^ v61 ^ v5 ^ HIDWORD(v72);
    *(_BYTE *)(a2 + 10) = BYTE2(v51);
    *(_BYTE *)(a2 + 13) = BYTE1(v52);
    *(_BYTE *)(a2 + 8) = v51;
    *(_BYTE *)(a2 + 12) = v52;
    *(_BYTE *)(a2 + 11) = HIBYTE(v51);
    *(_BYTE *)(a2 + 14) = BYTE2(v52);
    *(_BYTE *)(a2 + 15) = HIBYTE(v52);
  }
  return 1;
}
