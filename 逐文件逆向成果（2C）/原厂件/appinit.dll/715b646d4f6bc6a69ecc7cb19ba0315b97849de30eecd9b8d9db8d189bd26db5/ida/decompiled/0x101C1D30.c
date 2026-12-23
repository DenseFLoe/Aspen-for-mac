int __cdecl sub_101C1D30(unsigned __int8 *a1, int a2, unsigned int *a3)
{
  _DWORD *v5; // edi
  unsigned int v6; // edx
  unsigned int v7; // ebx
  int v8; // edi
  int v9; // esi
  int v10; // ebx
  unsigned int v11; // edi
  int v12; // ecx
  int v13; // ebx
  unsigned int v14; // esi
  int v15; // ebx
  unsigned int v16; // edx
  int v17; // edi
  int v18; // ecx
  int v19; // ebx
  int v20; // edx
  int v21; // edi
  int v22; // edx
  int v23; // esi
  int v24; // ebx
  int v25; // ecx
  int v26; // edx
  _DWORD *v27; // ebp
  int v28; // ebx
  int v29; // esi
  unsigned int v30; // edx
  unsigned int v31; // ebx
  int v32; // edi
  int v33; // esi
  int v34; // ebx
  unsigned int v35; // ecx
  int v36; // eax
  unsigned int v37; // edx
  int v38; // ebx
  int v39; // edx
  unsigned int v40; // ecx
  unsigned int v41; // ebx
  unsigned int v42; // edx
  int v43; // ebp
  int v44; // ebx
  int v45; // edi
  int v46; // ebp
  unsigned int v47; // ebx
  int v48; // esi
  int v49; // ebp
  unsigned int v50; // edi
  int v51; // ebp
  unsigned int v52; // edx
  int v53; // ecx
  unsigned int v54; // edi
  int v55; // ecx
  int v56; // esi
  int v57; // ebp
  _DWORD *v58; // edx
  int v59; // eax
  unsigned int v60; // [esp+4h] [ebp-38h]
  unsigned int v61; // [esp+8h] [ebp-34h]
  unsigned int v62; // [esp+Ch] [ebp-30h]
  unsigned int v63; // [esp+10h] [ebp-2Ch]
  unsigned int v64; // [esp+14h] [ebp-28h]
  unsigned int v65; // [esp+18h] [ebp-24h]
  unsigned int v66; // [esp+1Ch] [ebp-20h]
  int v67; // [esp+20h] [ebp-1Ch]
  unsigned int v68; // [esp+20h] [ebp-1Ch]
  unsigned int v69; // [esp+24h] [ebp-18h]
  unsigned int v70; // [esp+24h] [ebp-18h]
  unsigned int v71; // [esp+28h] [ebp-14h]
  int v72; // [esp+28h] [ebp-14h]
  int v73; // [esp+28h] [ebp-14h]
  unsigned int v74; // [esp+28h] [ebp-14h]
  int v75; // [esp+2Ch] [ebp-10h]
  int v76; // [esp+2Ch] [ebp-10h]
  unsigned int v77; // [esp+2Ch] [ebp-10h]
  int v78; // [esp+2Ch] [ebp-10h]
  unsigned int v79; // [esp+2Ch] [ebp-10h]
  unsigned int v80; // [esp+2Ch] [ebp-10h]
  unsigned int v81; // [esp+30h] [ebp-Ch]
  int v82; // [esp+30h] [ebp-Ch]
  unsigned int v83; // [esp+30h] [ebp-Ch]
  unsigned int v84; // [esp+34h] [ebp-8h]
  unsigned int v85; // [esp+38h] [ebp-4h]
  unsigned int v86; // [esp+40h] [ebp+4h]

  if ( a1 == nullptr || a3 == nullptr )
    return -1;
  if ( a2 != 128 && a2 != 192 && a2 != 256 )
    return -2;
  a3[68] = (a2 + 256) / 32;
  v5 = (_DWORD *)((char *)&unk_103B5518 + 16 * ((a2 - 128) / 64));
  v71 = a1[3] ^ ((a1[2] ^ ((a1[1] ^ (*a1 << 8)) << 8)) << 8) ^ *v5;
  v81 = a1[7] ^ ((a1[6] ^ ((a1[5] ^ (a1[4] << 8)) << 8)) << 8) ^ v5[1];
  v86 = a1[3] ^ ((a1[2] ^ ((a1[1] ^ (*a1 << 8)) << 8)) << 8);
  v6 = a1[11] ^ ((a1[10] ^ ((a1[9] ^ (a1[8] << 8)) << 8)) << 8) ^ v5[2];
  v60 = a1[7] ^ ((a1[6] ^ ((a1[5] ^ (a1[4] << 8)) << 8)) << 8);
  v61 = a1[11] ^ ((a1[10] ^ ((a1[9] ^ (a1[8] << 8)) << 8)) << 8);
  v7 = a1[15] ^ ((a1[14] ^ ((a1[13] ^ (a1[12] << 8)) << 8)) << 8) ^ v5[3];
  v62 = a1[15] ^ ((a1[14] ^ ((a1[13] ^ (a1[12] << 8)) << 8)) << 8);
  v75 = dword_103B6168[(unsigned __int8)v6]
      ^ dword_103B5D68[BYTE1(v6)]
      ^ dword_103B5968[BYTE2(v6)]
      ^ dword_103B5568[HIBYTE(v6)];
  v8 = dword_103B6168[(unsigned __int8)v7]
     ^ dword_103B5D68[BYTE1(v7)]
     ^ dword_103B5968[BYTE2(v7)]
     ^ dword_103B5568[HIBYTE(v7)];
  v9 = v75
     ^ dword_103B6168[(unsigned __int8)v81]
     ^ dword_103B5D68[BYTE1(v81)]
     ^ dword_103B5968[BYTE2(v81)]
     ^ dword_103B5568[HIBYTE(v81)];
  v10 = v8 ^ v75;
  v11 = v9 ^ v8;
  v12 = v9
      ^ dword_103B6168[(unsigned __int8)v71]
      ^ dword_103B5D68[BYTE1(v71)]
      ^ dword_103B5968[BYTE2(v71)]
      ^ dword_103B5568[HIBYTE(v71)];
  v13 = v12 ^ v10;
  v14 = v13 ^ v9;
  v15 = __ROL4__(v13, 16);
  v16 = (((v11 << 16) ^ v11 & 0xFF00) << 8) ^ ((HIWORD(v11) ^ v11 & 0xFF0000) >> 8);
  v17 = v15 ^ (v14 << 8) ^ ((v14 << 8) ^ (v14 >> 8)) & 0xFF00FF;
  v18 = v17 ^ v12;
  v19 = v18 ^ v16 ^ v15;
  v20 = v17 ^ v16;
  v82 = v18;
  v21 = v19 ^ v17;
  v72 = v20;
  v76 = v19;
  if ( a2 <= 128 )
  {
    v25 = 0;
    v24 = 0;
    v23 = 0;
    v22 = 0;
  }
  else
  {
    v22 = a1[19] ^ ((a1[18] ^ ((a1[17] ^ (a1[16] << 8)) << 8)) << 8);
    v23 = a1[23] ^ ((a1[22] ^ ((a1[21] ^ (a1[20] << 8)) << 8)) << 8);
    if ( a2 <= 192 )
    {
      v25 = 0;
      v24 = 0;
    }
    else
    {
      v24 = a1[27] ^ ((a1[26] ^ ((a1[25] ^ (a1[24] << 8)) << 8)) << 8);
      v25 = a1[31] ^ ((a1[30] ^ ((a1[29] ^ (a1[28] << 8)) << 8)) << 8);
    }
  }
  v26 = v82 ^ v22;
  v27 = (_DWORD *)((char *)&unk_103B5518 + 16 * ((a2 - 128) / 64));
  v28 = v76 ^ v24;
  v69 = v26 ^ v27[4];
  v29 = v21 ^ v23;
  v77 = v29 ^ v27[5];
  v85 = v72 ^ v25;
  v67 = v26;
  v30 = v28 ^ v27[6];
  v84 = v28;
  v31 = v72 ^ v25 ^ v27[7];
  v83 = v29;
  v73 = dword_103B5968[(unsigned __int8)v30]
      ^ dword_103B5568[BYTE1(v30)]
      ^ dword_103B6168[BYTE2(v30)]
      ^ dword_103B5D68[HIBYTE(v30)];
  v32 = dword_103B5968[(unsigned __int8)v31]
      ^ dword_103B5568[BYTE1(v31)]
      ^ dword_103B6168[BYTE2(v31)]
      ^ dword_103B5D68[HIBYTE(v31)];
  v33 = v73
      ^ dword_103B5968[(unsigned __int8)v77]
      ^ dword_103B5568[BYTE1(v77)]
      ^ dword_103B6168[BYTE2(v77)]
      ^ dword_103B5D68[HIBYTE(v77)];
  v78 = v33
      ^ dword_103B5968[(unsigned __int8)v69]
      ^ dword_103B5568[BYTE1(v69)]
      ^ dword_103B6168[BYTE2(v69)]
      ^ dword_103B5D68[HIBYTE(v69)];
  v34 = v78 ^ v32 ^ v73;
  v35 = v34
      ^ ((((v34 ^ v33) << 16) ^ ((unsigned __int16)v34 ^ (unsigned __int16)v33) & 0xFF00) << 8)
      ^ ((((v34 ^ (unsigned int)v33) >> 16) ^ (v34 ^ v33) & 0xFF0000) >> 8);
  v36 = v35 ^ __ROL4__(v78, 16);
  v37 = ((v33 ^ v32) << 8) ^ (((v33 ^ v32) << 8) ^ ((v33 ^ (unsigned int)v32) >> 8)) & 0xFF00FF;
  v38 = v36 ^ v37 ^ v34;
  v39 = v35 ^ v37;
  v63 = v86 ^ v36;
  v64 = v38 ^ v60 ^ v35;
  v40 = v27[9] ^ v64;
  v79 = v27[8] ^ v86 ^ v36;
  v65 = v61 ^ v38;
  v41 = v27[10] ^ v61 ^ v38;
  v66 = v62 ^ v39;
  v42 = v27[11] ^ v62 ^ v39;
  v43 = dword_103B6168[(unsigned __int8)v41]
      ^ dword_103B5D68[BYTE1(v41)]
      ^ dword_103B5968[BYTE2(v41)]
      ^ dword_103B5568[HIBYTE(v41)];
  v44 = dword_103B6168[(unsigned __int8)v42]
      ^ dword_103B5D68[BYTE1(v42)]
      ^ dword_103B5968[BYTE2(v42)]
      ^ dword_103B5568[HIBYTE(v42)];
  v45 = v43
      ^ dword_103B6168[(unsigned __int8)v40]
      ^ dword_103B5D68[BYTE1(v40)]
      ^ dword_103B5968[BYTE2(v40)]
      ^ dword_103B5568[HIBYTE(v40)];
  v46 = v44 ^ v43;
  v47 = v45 ^ v44;
  v48 = v45
      ^ dword_103B6168[(unsigned __int8)v79]
      ^ dword_103B5D68[BYTE1(v79)]
      ^ dword_103B5968[BYTE2(v79)]
      ^ dword_103B5568[HIBYTE(v79)];
  v49 = v48 ^ v46;
  v50 = v49 ^ v45;
  v51 = __ROL4__(v49, 16);
  v52 = (((v47 << 16) ^ v47 & 0xFF00) << 8) ^ ((HIWORD(v47) ^ v47 & 0xFF0000) >> 8);
  v53 = (v50 << 8) ^ ((v50 << 8) ^ (v50 >> 8)) & 0xFF00FF;
  v54 = v67;
  v55 = v51 ^ v53;
  v56 = v55 ^ v48;
  v68 = v56 ^ v67;
  v57 = v56 ^ v52 ^ v51;
  v70 = v55 ^ v57 ^ v83;
  v74 = v57 ^ v84;
  v80 = v55 ^ v52 ^ v85;
  *a3 = v86 ^ (v54 >> 19) ^ (v85 << 13);
  a3[1] = v60 ^ (v54 << 13) ^ (v83 >> 19);
  a3[2] = v61 ^ (v83 << 13) ^ (v84 >> 19);
  a3[3] = v62 ^ (v84 << 13) ^ (v85 >> 19);
  a3[4] = v54 ^ ((v86 ^ v36) >> 19) ^ (v66 << 13);
  a3[5] = v83 ^ ((v86 ^ v36) << 13) ^ (v64 >> 19);
  a3[6] = v84 ^ (v64 << 13) ^ (v65 >> 19);
  a3[7] = v85 ^ (v65 << 13) ^ (v66 >> 19);
  a3[8] = v86 ^ v36 ^ (v68 >> 19) ^ (v80 << 13);
  a3[9] = v64 ^ (v68 << 13) ^ (v70 >> 19);
  a3[10] = v65 ^ (v70 << 13) ^ ((v57 ^ v84) >> 19);
  a3[11] = v66 ^ ((v57 ^ v84) << 13) ^ (v80 >> 19);
  a3[12] = v68 ^ (v86 >> 19) ^ (v62 << 13);
  a3[13] = v70 ^ (v86 << 13) ^ (v60 >> 19);
  a3[14] = v57 ^ v84 ^ (v60 << 13) ^ (v61 >> 19);
  a3[15] = v80 ^ (v61 << 13) ^ (v62 >> 19);
  a3[16] = v86 ^ (v54 >> 31) ^ (2 * v85);
  a3[17] = v60 ^ (2 * v54) ^ (v83 >> 31);
  a3[18] = v61 ^ (2 * v83) ^ (v84 >> 31);
  a3[19] = v62 ^ (2 * v84) ^ (v85 >> 31);
  a3[20] = v54 ^ ((v86 ^ v36) >> 31) ^ (2 * v66);
  a3[21] = v83 ^ (2 * (v86 ^ v36)) ^ (v64 >> 31);
  a3[22] = v84 ^ (2 * v64) ^ (v65 >> 31);
  a3[23] = v85 ^ (2 * v65) ^ (v66 >> 31);
  a3[24] = v86 ^ v36 ^ (v68 >> 31) ^ (2 * v80);
  a3[25] = v64 ^ (2 * v68) ^ (v70 >> 31);
  a3[26] = v65 ^ (2 * v70) ^ ((v57 ^ v84) >> 31);
  a3[27] = v66 ^ (2 * (v57 ^ v84)) ^ (v80 >> 31);
  a3[28] = v68 ^ (v86 >> 31) ^ (2 * v62);
  a3[29] = v70 ^ (2 * v86) ^ (v60 >> 31);
  a3[30] = v57 ^ v84 ^ (2 * v60) ^ (v61 >> 31);
  a3[31] = v80 ^ (2 * v61) ^ (v62 >> 31);
  a3[32] = v86 ^ (v83 << 29) ^ (v84 >> 3);
  a3[33] = v60 ^ (v84 << 29) ^ (v85 >> 3);
  a3[34] = v61 ^ (v54 >> 3) ^ (v85 << 29);
  a3[35] = v62 ^ (v54 << 29) ^ (v83 >> 3);
  a3[36] = v54 ^ (v64 << 29) ^ (v65 >> 3);
  a3[37] = v83 ^ (v65 << 29) ^ (v66 >> 3);
  a3[38] = v84 ^ ((v86 ^ v36) >> 3) ^ (v66 << 29);
  a3[39] = v85 ^ ((v86 ^ v36) << 29) ^ (v64 >> 3);
  a3[40] = v86 ^ v36 ^ (v70 << 29) ^ ((v57 ^ v84) >> 3);
  a3[41] = v64 ^ ((v57 ^ v84) << 29) ^ (v80 >> 3);
  a3[42] = v65 ^ (v68 >> 3) ^ (v80 << 29);
  a3[43] = v66 ^ (v68 << 29) ^ (v70 >> 3);
  a3[44] = v68 ^ (v60 << 29) ^ (v61 >> 3);
  a3[45] = v70 ^ (v61 << 29) ^ (v62 >> 3);
  a3[46] = v57 ^ v84 ^ (v86 >> 3) ^ (v62 << 29);
  v58 = a3 + 48;
  a3[47] = v80 ^ (v86 << 29) ^ (v60 >> 3);
  a3[48] = v86 ^ (v54 << 31) ^ (v83 >> 1);
  a3[49] = v60 ^ (v83 << 31) ^ (v84 >> 1);
  a3[50] = v61 ^ (v84 << 31) ^ (v85 >> 1);
  v59 = a2;
  a3[51] = v62 ^ (v54 >> 1) ^ (v85 << 31);
  if ( a2 > 128 )
  {
    a3[52] = v54 ^ (v63 << 31) ^ (v64 >> 1);
    a3[53] = v83 ^ (v64 << 31) ^ (v65 >> 1);
    a3[54] = v84 ^ (v65 << 31) ^ (v66 >> 1);
    a3[55] = v85 ^ (v63 >> 1) ^ (v66 << 31);
    a3[56] = v63 ^ (v68 << 31) ^ (v70 >> 1);
    v58 = a3 + 56;
    a3[57] = v64 ^ (v70 << 31) ^ (v74 >> 1);
    a3[58] = v65 ^ (v74 << 31) ^ (v80 >> 1);
    v59 = a2;
    a3[59] = v66 ^ (v68 >> 1) ^ (v80 << 31);
  }
  if ( v59 > 192 )
  {
    v58[4] = v68 ^ (v86 << 31) ^ (v60 >> 1);
    v58[5] = v70 ^ (v60 << 31) ^ (v61 >> 1);
    v58[6] = v74 ^ (v61 << 31) ^ (v62 >> 1);
    v58[7] = v80 ^ (v86 >> 1) ^ (v62 << 31);
    v58[9] = v60 ^ (v83 << 19) ^ (v84 >> 13);
    v58[8] = v86 ^ (v54 << 19) ^ (v83 >> 13);
    v58[10] = v61 ^ (v84 << 19) ^ (v85 >> 13);
    v58[11] = v62 ^ (v54 >> 13) ^ (v85 << 19);
  }
  return 0;
}
