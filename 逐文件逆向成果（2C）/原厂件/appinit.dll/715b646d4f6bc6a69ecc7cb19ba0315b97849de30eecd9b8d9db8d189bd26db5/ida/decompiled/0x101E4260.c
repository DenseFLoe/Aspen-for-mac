int __cdecl sub_101E4260(int a1, unsigned __int8 *a2, int *a3)
{
  int v4; // ecx
  int v5; // ebx
  int v6; // edi
  int v7; // ebp
  int v8; // ecx
  int v9; // ebx
  int v10; // edi
  int v11; // ebp
  unsigned int v12; // esi
  int v13; // ecx
  int v14; // edi
  int v15; // ebp
  unsigned int v16; // esi
  int v17; // ecx
  unsigned int v18; // esi
  int v19; // ecx
  unsigned int v20; // edi
  int v21; // ebp
  unsigned int v22; // esi
  int v23; // ecx
  unsigned int v24; // edx
  unsigned int v25; // ebx
  unsigned int v26; // esi
  unsigned int v27; // ecx
  unsigned int v28; // ebp
  int v29; // esi
  int v30; // edx
  unsigned int v31; // ebx
  unsigned int v32; // ebp
  unsigned int v33; // esi
  int v34; // edi
  unsigned int v35; // ebx
  unsigned int v36; // eax
  unsigned int v37; // ecx
  unsigned int v38; // edi
  int v39; // edx
  unsigned int v40; // ebp
  int v41; // esi
  __int64 v42; // rcx
  unsigned int v43; // edx
  unsigned int v44; // ebp
  unsigned int v45; // edi
  unsigned int v46; // esi
  int v47; // eax
  unsigned int v48; // ebp
  __int64 v49; // rdi
  unsigned int v50; // edi
  int v51; // edx
  unsigned int v52; // eax
  unsigned int v53; // eax
  unsigned int v54; // edx
  unsigned int v55; // eax
  unsigned int v56; // edx
  unsigned int v57; // eax
  int v58; // edx
  unsigned int v59; // ebp
  unsigned int v61; // ebp
  int v62; // ebx
  unsigned int v63; // esi
  unsigned int v64; // edi
  int v65; // ecx
  unsigned int v66; // esi
  __int64 v67; // rcx
  int v68; // ecx
  __int64 v69; // rax
  int v70; // ecx
  unsigned int v71; // esi
  unsigned int v72; // esi
  unsigned int v73; // esi
  unsigned int v74; // ebp
  unsigned int v75; // edi
  int v76; // ebp
  unsigned int v77; // ebp
  unsigned int v78; // edi
  unsigned int v79; // esi
  int v80; // esi
  unsigned int v81; // ebp
  unsigned int v82; // edi
  unsigned int v83; // esi
  unsigned int v84; // edi
  unsigned int v85; // ebp
  unsigned int v86; // edi
  unsigned int v87; // esi
  unsigned int v88; // edi
  int v89; // esi
  int v90; // ebp
  unsigned int v91; // esi
  unsigned int v92; // ebp
  unsigned int v93; // esi
  int v94; // edi
  __int64 v95; // rdi
  unsigned int v96; // ebp
  int v97; // [esp+10h] [ebp-Ch]
  int v98; // [esp+10h] [ebp-Ch]
  int v99; // [esp+14h] [ebp-8h]
  unsigned int v100; // [esp+14h] [ebp-8h]
  __int64 v101; // [esp+14h] [ebp-8h]
  unsigned int v102; // [esp+18h] [ebp-4h]
  unsigned int v103; // [esp+20h] [ebp+4h]
  unsigned int v104; // [esp+20h] [ebp+4h]
  unsigned int v105; // [esp+20h] [ebp+4h]
  unsigned int v106; // [esp+20h] [ebp+4h]
  unsigned int v107; // [esp+20h] [ebp+4h]
  unsigned int v108; // [esp+20h] [ebp+4h]
  int v109; // [esp+24h] [ebp+8h]
  int v110; // [esp+24h] [ebp+8h]
  int v111; // [esp+24h] [ebp+8h]
  int v112; // [esp+24h] [ebp+8h]
  unsigned int v113; // [esp+24h] [ebp+8h]

  v4 = a2[3] ^ ((a2[2] ^ ((a2[1] ^ (*a2 << 8)) << 8)) << 8);
  *a3 = v4;
  v5 = a2[7] ^ ((a2[6] ^ ((a2[5] ^ (a2[4] << 8)) << 8)) << 8);
  a3[1] = v5;
  v6 = a2[11] ^ ((a2[10] ^ ((a2[9] ^ (a2[8] << 8)) << 8)) << 8);
  a3[2] = v6;
  v7 = a2[15] ^ ((a2[14] ^ ((a2[13] ^ (a2[12] << 8)) << 8)) << 8);
  v97 = v4;
  v109 = v5;
  a3[3] = v7;
  if ( a1 != 128 )
  {
    v8 = a2[19] ^ ((a2[18] ^ ((a2[17] ^ (a2[16] << 8)) << 8)) << 8);
    a3[8] = v8;
    v9 = a2[23] ^ ((a2[22] ^ ((a2[21] ^ (a2[20] << 8)) << 8)) << 8);
    a3[9] = v9;
    if ( a1 == 192 )
    {
      v10 = ~v8;
      a3[10] = ~v8;
      v11 = ~v9;
    }
    else
    {
      v10 = a2[27] ^ ((a2[26] ^ ((a2[25] ^ (a2[24] << 8)) << 8)) << 8);
      a3[10] = v10;
      v11 = a2[31] ^ ((a2[30] ^ ((a2[29] ^ (a2[28] << 8)) << 8)) << 8);
    }
    v4 = *a3 ^ v8;
    v5 = a3[1] ^ v9;
    v6 = a3[2] ^ v10;
    a3[11] = v11;
    v7 = a3[3] ^ v11;
    v97 = v4;
    v109 = v5;
  }
  v12 = dword_103BA010[(unsigned __int8)v4 ^ 0x7F]
      ^ dword_103B9C10[(v4 ^ 0xA09E667F) >> 24]
      ^ dword_103BA810[(unsigned __int8)((unsigned __int16)(v4 ^ 0x667F) >> 8)]
      ^ dword_103BA410[(unsigned __int8)((v4 ^ 0xA09E667F) >> 16)];
  v13 = v12
      ^ dword_103B9C10[(unsigned __int8)v5 ^ 0x8B]
      ^ dword_103BA410[(v5 ^ 0x3BCC908Bu) >> 24]
      ^ dword_103BA010[(unsigned __int8)((unsigned __int16)(v5 ^ 0x908B) >> 8)]
      ^ dword_103BA810[(unsigned __int8)((v5 ^ 0x3BCC908Bu) >> 16)];
  v14 = v13 ^ v6;
  v15 = v13 ^ ((v12 >> 8) + (v12 << 24)) ^ v7;
  v16 = dword_103BA010[(unsigned __int8)v14 ^ 0x58]
      ^ dword_103B9C10[(v14 ^ 0xB67AE858) >> 24]
      ^ dword_103BA810[(unsigned __int8)((unsigned __int16)(v14 ^ 0xE858) >> 8)]
      ^ dword_103BA410[(unsigned __int8)((v14 ^ 0xB67AE858) >> 16)];
  v17 = v16
      ^ dword_103B9C10[(unsigned __int8)v15 ^ 0xB2]
      ^ dword_103BA410[(v15 ^ 0x4CAA73B2u) >> 24]
      ^ dword_103BA010[(unsigned __int8)((unsigned __int16)(v15 ^ 0x73B2) >> 8)]
      ^ dword_103BA810[(unsigned __int8)((v15 ^ 0x4CAA73B2u) >> 16)];
  v98 = v17 ^ *a3 ^ v97;
  v110 = v17 ^ a3[1] ^ ((v16 >> 8) + (v16 << 24)) ^ v109;
  v18 = dword_103BA010[(unsigned __int8)v98 ^ 0x2F]
      ^ dword_103B9C10[(v98 ^ 0xC6EF372F) >> 24]
      ^ dword_103BA810[(unsigned __int8)((unsigned __int16)(v98 ^ 0x372F) >> 8)]
      ^ dword_103BA410[(unsigned __int8)((v98 ^ 0xC6EF372F) >> 16)];
  v19 = v18
      ^ dword_103B9C10[(unsigned __int8)v110 ^ 0xBE]
      ^ dword_103BA410[(v110 ^ 0xE94F82BE) >> 24]
      ^ dword_103BA010[(unsigned __int8)((unsigned __int16)(v110 ^ 0x82BE) >> 8)]
      ^ dword_103BA810[(unsigned __int8)((v110 ^ 0xE94F82BE) >> 16)];
  v20 = v19 ^ a3[2] ^ v14;
  v21 = v19 ^ a3[3] ^ ((v18 >> 8) + (v18 << 24)) ^ v15;
  v22 = dword_103BA010[(unsigned __int8)v20 ^ 0xA5]
      ^ dword_103B9C10[(v20 ^ 0x54FF53A5) >> 24]
      ^ dword_103BA810[(unsigned __int8)((unsigned __int16)(v20 ^ 0x53A5) >> 8)]
      ^ dword_103BA410[(unsigned __int8)((v20 ^ 0x54FF53A5) >> 16)];
  v102 = v20;
  v99 = v21;
  v23 = v22
      ^ dword_103B9C10[(unsigned __int8)v21 ^ 0x1C]
      ^ dword_103BA410[(v21 ^ 0xF1D36F1C) >> 24]
      ^ dword_103BA010[(unsigned __int8)((unsigned __int16)(v21 ^ 0x6F1C) >> 8)]
      ^ dword_103BA810[(unsigned __int8)((v21 ^ 0xF1D36F1C) >> 16)];
  v24 = v23 ^ v98;
  v25 = v23 ^ ((v22 >> 8) + (v22 << 24)) ^ v110;
  if ( a1 == 128 )
  {
    a3[4] = v24;
    a3[6] = v20;
    a3[5] = v25;
    a3[7] = v21;
    v26 = v21;
    v27 = (v24 << 15) | (v25 >> 17);
    v28 = (v24 >> 17) | (v21 << 15);
    a3[15] = v28;
    v29 = (v20 << 15) | (v26 >> 17);
    a3[14] = v29;
    v30 = (v25 << 15) | (v20 >> 17);
    a3[13] = v30;
    a3[12] = v27;
    v100 = v28;
    v31 = v29;
    v32 = (v29 << 15) | (v28 >> 17);
    v33 = (v27 >> 17) | (v100 << 15);
    v34 = __SPAIR64__(v27, v30) >> 17;
    v35 = (v30 << 15) | (v31 >> 17);
    a3[16] = v34;
    a3[17] = v35;
    a3[18] = v32;
    a3[19] = v33;
    v36 = v34;
    v37 = (v34 << 15) | (v35 >> 17);
    v38 = (v32 << 15) | (v33 >> 17);
    v39 = (v35 << 15) | (v32 >> 17);
    v40 = (v36 >> 17) | (v33 << 15);
    a3[25] = v39;
    a3[24] = v37;
    v41 = (v39 << 15) | (v38 >> 17);
    HIDWORD(v42) = __SPAIR64__(v37, v39) >> 17;
    v43 = (v38 << 15) | (v40 >> 17);
    v44 = (v37 >> 17) | (v40 << 15);
    a3[28] = HIDWORD(v42);
    a3[29] = v41;
    a3[30] = v43;
    a3[31] = v44;
    LODWORD(v42) = v41;
    v45 = (4 * v41) | (v43 >> 30);
    v46 = (4 * v43) | (v44 >> 30);
    v47 = HIDWORD(v42) >> 30;
    HIDWORD(v42) = v42 >> 30;
    v48 = v47 | (4 * v44);
    a3[43] = HIDWORD(v42);
    a3[41] = v46;
    a3[40] = v45;
    a3[42] = v48;
    a3[49] = (v46 << 17) | (v48 >> 15);
    a3[48] = (v45 << 17) | (v46 >> 15);
    a3[50] = (HIDWORD(v42) >> 15) | (v48 << 17);
    LODWORD(v42) = *a3;
    a3[51] = (v45 >> 15) | (HIDWORD(v42) << 17);
    HIDWORD(v49) = __SPAIR64__(a3[1], a3[2]) >> 17;
    v50 = a3[3];
    HIDWORD(v42) = ((unsigned int)v42 >> 17) | (v50 << 15);
    LODWORD(v49) = (a3[2] << 15) | (v50 >> 17);
    LODWORD(v42) = ((_DWORD)v42 << 15) | ((unsigned int)a3[1] >> 17);
    a3[8] = v42;
    a3[9] = HIDWORD(v49);
    a3[10] = v49;
    a3[11] = HIDWORD(v42);
    v51 = (HIDWORD(v49) >> 2) | ((_DWORD)v42 << 30);
    HIDWORD(v49) = v49 >> 2;
    v52 = HIDWORD(v42);
    a3[20] = v51;
    HIDWORD(v42) = v42 >> 2;
    LODWORD(v49) = (v52 >> 2) | ((_DWORD)v49 << 30);
    v53 = v51;
    LODWORD(v42) = (v51 << 15) | (HIDWORD(v49) >> 17);
    a3[21] = HIDWORD(v49);
    v54 = v49 >> 17;
    a3[22] = v49;
    a3[23] = HIDWORD(v42);
    HIDWORD(v49) = HIDWORD(v42);
    HIDWORD(v42) = (v53 >> 17) | (HIDWORD(v42) << 15);
    HIDWORD(v49) = ((_DWORD)v49 << 15) | (HIDWORD(v49) >> 17);
    v55 = v42;
    LODWORD(v49) = __SPAIR64__(v42, v54) >> 15;
    a3[27] = HIDWORD(v42);
    LODWORD(v42) = (v54 << 17) | (HIDWORD(v49) >> 15);
    v56 = HIDWORD(v42);
    HIDWORD(v42) = (v55 >> 15) | (HIDWORD(v42) << 17);
    a3[35] = HIDWORD(v42);
    v103 = HIDWORD(v42);
    a3[26] = HIDWORD(v49);
    a3[32] = v49;
    v57 = v49;
    v58 = (HIDWORD(v49) << 17) | (v56 >> 15);
    a3[33] = v42;
    HIDWORD(v42) = ((_DWORD)v49 << 17) | ((unsigned int)v42 >> 15);
    a3[34] = v58;
    LODWORD(v49) = __SPAIR64__(v42, v58) >> 15;
    v59 = (v58 << 17) | (v103 >> 15);
    a3[36] = HIDWORD(v42);
    v104 = (v57 >> 15) | (v103 << 17);
    a3[37] = v49;
    a3[38] = v59;
    a3[39] = v104;
    a3[47] = (HIDWORD(v42) >> 15) | (v104 << 17);
    a3[46] = (v59 << 17) | (v104 >> 15);
    a3[44] = (HIDWORD(v42) << 17) | ((unsigned int)v49 >> 15);
    a3[45] = ((_DWORD)v49 << 17) | (v59 >> 15);
    return 3;
  }
  else
  {
    a3[12] = v24;
    a3[15] = v21;
    v61 = a3[8];
    a3[13] = v25;
    v62 = a3[9] ^ v25;
    a3[14] = v20;
    v111 = v62;
    v63 = dword_103BA010[(unsigned __int8)(v61 ^ v24) ^ 0xFA]
        ^ dword_103B9C10[(v61 ^ v24 ^ 0x10E527FA) >> 24]
        ^ dword_103BA810[(unsigned __int8)((unsigned __int16)(v61 ^ v24 ^ 0x27FA) >> 8)]
        ^ dword_103BA410[(unsigned __int8)((v61 ^ v24 ^ 0x10E527FA) >> 16)];
    v64 = a3[10];
    v65 = v63
        ^ dword_103B9C10[(unsigned __int8)v62 ^ 0x1D]
        ^ dword_103BA410[(v62 ^ 0xDE682D1D) >> 24]
        ^ dword_103BA010[(unsigned __int8)((unsigned __int16)(v62 ^ 0x2D1D) >> 8)]
        ^ dword_103BA810[(unsigned __int8)((v62 ^ 0xDE682D1D) >> 16)];
    HIDWORD(v101) = v64 ^ v65 ^ v102;
    LODWORD(v101) = a3[11] ^ v65 ^ ((v63 >> 8) + (v63 << 24)) ^ v99;
    v105 = a3[11];
    v66 = dword_103BA010[BYTE4(v101) ^ 0xC2]
        ^ dword_103B9C10[(HIDWORD(v101) ^ 0xB05688C2) >> 24]
        ^ dword_103BA810[(unsigned __int8)((unsigned __int16)(WORD2(v101) ^ 0x88C2) >> 8)]
        ^ dword_103BA410[(unsigned __int8)((HIDWORD(v101) ^ 0xB05688C2) >> 16)];
    HIDWORD(v67) = v101;
    v68 = v66
        ^ dword_103B9C10[(unsigned __int8)v101 ^ 0xFD]
        ^ dword_103BA410[((unsigned int)v101 ^ 0xB3E6C1FD) >> 24]
        ^ dword_103BA010[(unsigned __int8)((unsigned __int16)(v101 ^ 0xC1FD) >> 8)]
        ^ dword_103BA810[(unsigned __int8)(((unsigned int)v101 ^ 0xB3E6C1FD) >> 16)];
    HIDWORD(v69) = v68 ^ v61 ^ v24;
    v70 = v68 ^ ((v66 >> 8) + (v66 << 24)) ^ v111;
    a3[5] = v70;
    a3[4] = HIDWORD(v69);
    a3[6] = HIDWORD(v101);
    a3[7] = v101;
    LODWORD(v69) = v70;
    LODWORD(v67) = HIDWORD(v69);
    HIDWORD(v69) = v69 >> 2;
    v71 = v101 >> 2;
    LODWORD(v69) = (HIDWORD(v101) >> 2) | ((_DWORD)v69 << 30);
    HIDWORD(v67) = v67 >> 2;
    a3[21] = v69;
    a3[20] = HIDWORD(v69);
    a3[22] = v71;
    a3[23] = HIDWORD(v67);
    LODWORD(v67) = HIDWORD(v69);
    v112 = (v71 >> 2) | ((_DWORD)v69 << 30);
    v72 = (HIDWORD(v67) >> 2) | (v71 << 30);
    HIDWORD(v67) = v67 >> 2;
    a3[41] = v112;
    a3[40] = v69 >> 2;
    a3[42] = v72;
    a3[43] = HIDWORD(v67);
    a3[64] = (v112 << 19) | (v72 >> 13);
    LODWORD(v67) = v69 >> 2;
    a3[65] = (v72 << 19) | (HIDWORD(v67) >> 13);
    a3[66] = v67 >> 13;
    HIDWORD(v67) = a3[9];
    a3[67] = __SPAIR64__((unsigned __int64)v69 >> 2, v112) >> 13;
    HIDWORD(v69) = (HIDWORD(v67) << 15) | (v64 >> 17);
    a3[9] = HIDWORD(v69);
    a3[11] = (v61 >> 17) | (v105 << 15);
    v73 = (v64 << 15) | (v105 >> 17);
    v106 = (v61 >> 17) | (v105 << 15);
    LODWORD(v67) = (v61 << 15) | (HIDWORD(v67) >> 17);
    v74 = HIDWORD(v69);
    a3[10] = v73;
    a3[8] = v67;
    HIDWORD(v67) = (HIDWORD(v69) << 15) | (v73 >> 17);
    v75 = (v73 << 15) | (v106 >> 17);
    HIDWORD(v69) = ((unsigned int)v67 >> 17) | (v106 << 15);
    v76 = ((_DWORD)v67 << 15) | (v74 >> 17);
    a3[16] = v76;
    LODWORD(v67) = v76;
    v77 = (HIDWORD(v67) >> 2) | (v76 << 30);
    a3[17] = HIDWORD(v67);
    a3[19] = HIDWORD(v69);
    HIDWORD(v67) = (v75 >> 2) | (HIDWORD(v67) << 30);
    LODWORD(v69) = HIDWORD(v69);
    a3[18] = v75;
    HIDWORD(v69) = ((unsigned int)v67 >> 2) | (HIDWORD(v69) << 30);
    v78 = ((unsigned int)v69 >> 2) | (v75 << 30);
    a3[39] = HIDWORD(v69);
    a3[37] = HIDWORD(v67);
    a3[36] = v77;
    a3[38] = v78;
    v79 = HIDWORD(v67);
    LODWORD(v69) = 4 * HIDWORD(v67);
    HIDWORD(v67) = HIDWORD(v69);
    HIDWORD(v69) = v69 | (v78 >> 30);
    a3[53] = (4 * v78) | (HIDWORD(v67) >> 30);
    a3[54] = (v77 >> 30) | (4 * HIDWORD(v67));
    LODWORD(v67) = a3[13];
    LODWORD(v69) = (v79 >> 30) | (4 * v77);
    v80 = a3[15];
    a3[55] = v69;
    LODWORD(v69) = a3[12];
    v107 = v80;
    a3[52] = HIDWORD(v69);
    v81 = ((_DWORD)v69 << 15) | ((unsigned int)v67 >> 17);
    v82 = a3[14];
    v83 = ((unsigned int)v69 >> 17) | (v80 << 15);
    HIDWORD(v67) = (v82 << 15) | (v107 >> 17);
    v84 = ((_DWORD)v67 << 15) | (v82 >> 17);
    a3[12] = v81;
    v85 = (v84 >> 2) | (v81 << 30);
    a3[13] = v84;
    v86 = (HIDWORD(v67) >> 2) | (v84 << 30);
    a3[14] = HIDWORD(v67);
    a3[15] = v83;
    HIDWORD(v67) = (v83 >> 2) | (HIDWORD(v67) << 30);
    v87 = ((((_DWORD)v69 << 15) | ((unsigned int)v67 >> 17)) >> 2) | (v83 << 30);
    a3[30] = HIDWORD(v67);
    a3[49] = HIDWORD(v67);
    a3[29] = v86;
    a3[31] = v87;
    a3[48] = v86;
    a3[50] = v87;
    a3[28] = v85;
    a3[51] = v85;
    HIDWORD(v69) = v86 >> 15;
    a3[56] = (v86 << 17) | (HIDWORD(v67) >> 15);
    a3[57] = (HIDWORD(v67) << 17) | (v87 >> 15);
    v88 = a3[2];
    v89 = (v85 >> 15) | (v87 << 17);
    LODWORD(v69) = a3[1];
    a3[59] = HIDWORD(v69) | (v85 << 17);
    v90 = a3[3];
    LODWORD(v67) = v69;
    a3[58] = v89;
    HIDWORD(v69) = ((_DWORD)v69 << 13) | (v88 >> 19);
    v91 = v90;
    v92 = ((unsigned int)*a3 >> 19) | (v90 << 13);
    LODWORD(v69) = *a3;
    a3[24] = HIDWORD(v69);
    v93 = (v88 << 13) | (v91 >> 19);
    LODWORD(v69) = ((unsigned int)v67 >> 19) | ((_DWORD)v69 << 13);
    a3[26] = v92;
    a3[25] = v93;
    a3[27] = v69;
    v94 = (HIDWORD(v69) << 15) | (v93 >> 17);
    HIDWORD(v67) = (v93 << 15) | (v92 >> 17);
    HIDWORD(v69) = (HIDWORD(v69) >> 17) | ((_DWORD)v69 << 15);
    HIDWORD(v95) = ((unsigned int)v69 >> 17) | (v92 << 15);
    a3[32] = v94;
    a3[34] = HIDWORD(v95);
    LODWORD(v67) = v94;
    a3[35] = HIDWORD(v69);
    v96 = (v94 << 17) | (HIDWORD(v67) >> 15);
    LODWORD(v95) = HIDWORD(v69);
    a3[33] = HIDWORD(v67);
    HIDWORD(v69) = (HIDWORD(v67) << 17) | (HIDWORD(v95) >> 15);
    v113 = ((unsigned int)v67 >> 15) | ((_DWORD)v95 << 17);
    a3[47] = v113;
    v108 = v95 >> 15;
    a3[44] = v96;
    a3[45] = HIDWORD(v69);
    a3[46] = v108;
    a3[60] = (4 * HIDWORD(v69)) | (v108 >> 30);
    a3[63] = (HIDWORD(v69) >> 30) | (4 * v96);
    a3[61] = (v113 >> 30) | (4 * v108);
    a3[62] = (4 * v113) | (v96 >> 30);
    return 4;
  }
}
