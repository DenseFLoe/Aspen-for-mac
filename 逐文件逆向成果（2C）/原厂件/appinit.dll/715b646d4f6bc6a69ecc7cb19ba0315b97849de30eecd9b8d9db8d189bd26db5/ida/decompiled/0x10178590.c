int __cdecl sub_10178590(unsigned __int8 *a1)
{
  int v1; // ebx
  __int64 v2; // krA0_8
  __int64 v3; // krB0_8
  __int64 v4; // rcx
  __int64 v5; // kr120_8
  unsigned __int64 v6; // kr128_8
  unsigned __int64 v7; // kr30_8
  unsigned __int64 v8; // kr138_8
  unsigned __int64 v9; // kr38_8
  unsigned __int64 v10; // kr148_8
  unsigned __int64 v11; // kr158_8
  unsigned __int64 v12; // kr168_8
  unsigned __int64 v13; // krA8_8
  unsigned __int64 v14; // krB8_8
  unsigned __int64 v15; // kr1A0_8
  unsigned __int64 v16; // kr1B8_8
  __int64 v17; // kr1D0_8
  unsigned __int64 v18; // krC0_8
  unsigned __int64 v19; // kr1F0_8
  unsigned __int64 v20; // krC8_8
  unsigned __int64 v21; // krD0_8
  __int64 v22; // kr218_8
  unsigned __int64 v23; // kr228_8
  unsigned __int64 v24; // kr240_8
  __int64 v25; // kr248_8
  __int64 v26; // kr250_8
  __int64 v27; // kr258_8
  __int64 v28; // kr260_8
  __int64 v29; // rax
  signed __int64 v30; // kr270_8
  signed __int64 v31; // kr278_8
  signed __int64 v32; // kr280_8
  __int64 v33; // kr288_8
  signed __int64 v34; // kr290_8
  signed __int64 v35; // kr298_8
  __int64 v36; // kr2A0_8
  __int64 v37; // rax
  unsigned __int64 v38; // kr2C0_8
  __int64 v39; // kr2C8_8
  unsigned __int64 v40; // kr2D0_8
  __int64 v41; // rax
  unsigned __int64 v42; // kr2D8_8
  signed __int64 v43; // kr2E0_8
  unsigned __int64 v44; // kr2E8_8
  __int64 v45; // kr2F0_8
  unsigned __int64 v46; // kr300_8
  unsigned int v47; // edi
  unsigned __int64 v48; // kr310_8
  __int64 v49; // kr318_8
  unsigned __int64 v50; // kr320_8
  unsigned int v51; // edi
  signed __int64 v52; // kr330_8
  int v53; // edi
  unsigned __int64 v54; // kr340_8
  int v56; // [esp+10h] [ebp-B8h]
  unsigned int v57; // [esp+14h] [ebp-B4h]
  unsigned int v58; // [esp+18h] [ebp-B0h]
  unsigned int v59; // [esp+1Ch] [ebp-ACh]
  unsigned int v60; // [esp+20h] [ebp-A8h]
  int v61; // [esp+24h] [ebp-A4h]
  unsigned int v62; // [esp+24h] [ebp-A4h]
  int v63; // [esp+28h] [ebp-A0h]
  unsigned int v64; // [esp+30h] [ebp-98h]
  unsigned int v65; // [esp+30h] [ebp-98h]
  int v66; // [esp+34h] [ebp-94h]
  int v67; // [esp+38h] [ebp-90h]
  unsigned int v68; // [esp+44h] [ebp-84h]
  unsigned int v69; // [esp+44h] [ebp-84h]
  int v70; // [esp+4Ch] [ebp-7Ch]
  int v71; // [esp+50h] [ebp-78h]
  int v72; // [esp+58h] [ebp-70h]
  unsigned int v73; // [esp+58h] [ebp-70h]
  unsigned int v74; // [esp+5Ch] [ebp-6Ch]
  unsigned int v75; // [esp+60h] [ebp-68h]
  unsigned int v76; // [esp+64h] [ebp-64h]
  unsigned int v77; // [esp+64h] [ebp-64h]
  unsigned int v78; // [esp+68h] [ebp-60h]
  int v79; // [esp+6Ch] [ebp-5Ch]
  unsigned int v80; // [esp+70h] [ebp-58h]
  int v81; // [esp+74h] [ebp-54h]
  int v82; // [esp+78h] [ebp-50h]
  unsigned int v83; // [esp+7Ch] [ebp-4Ch]
  unsigned int v84; // [esp+7Ch] [ebp-4Ch]
  unsigned int v85; // [esp+84h] [ebp-44h]
  unsigned int v86; // [esp+84h] [ebp-44h]
  unsigned int v87; // [esp+8Ch] [ebp-3Ch]
  unsigned int v88; // [esp+8Ch] [ebp-3Ch]
  unsigned int v89; // [esp+90h] [ebp-38h]
  unsigned int v90; // [esp+94h] [ebp-34h]
  unsigned int v91; // [esp+98h] [ebp-30h]
  __int64 v92; // [esp+9Ch] [ebp-2Ch]
  __int64 v93; // [esp+B0h] [ebp-18h]

  v61 = ((a1[49] & 0x7F) << 14) | (a1[47] >> 2) | (a1[48] << 6);
  v70 = (a1[49] >> 7) | (2 * a1[50]) | ((a1[51] | ((a1[52] & 0xF) << 8)) << 9);
  v81 = ((a1[57] & 0x3F) << 15) | (a1[55] >> 1) | (a1[56] << 7);
  v71 = (a1[52] >> 4) | (16 * a1[53]) | ((a1[54] | ((a1[55] & 1) << 8)) << 12);
  v66 = (a1[57] >> 6) | (4 * a1[58]) | ((a1[59] | ((a1[60] & 7) << 8)) << 10);
  v1 = (a1[60] >> 3) | (32 * ((a1[63] << 16) | a1[61] | (a1[62] << 8)));
  v79 = v1;
  v72 = 136657 * v66
      + ((a1[36] >> 6) | (4 * a1[37]) | ((a1[38] | ((a1[39] & 7) << 8)) << 10))
      - 683901 * v81
      - 997805 * v1;
  v85 = (136657LL * (unsigned int)v66
       + ((a1[36] >> 6) | (4 * a1[37]) | ((a1[38] | ((unsigned __int8)(a1[39] & 7) << 8)) << 10))
       - 683901LL * (unsigned int)v81
       - 997805 * (unsigned __int64)(unsigned int)v1) >> 32;
  v80 = (136657LL * (unsigned int)v71
       + 470296LL * (unsigned int)v1
       + 654183LL * (unsigned int)v66
       + ((a1[31] >> 4) | (16 * a1[32]) | ((a1[33] | ((unsigned __int8)(a1[34] & 1) << 8)) << 12))
       - 683901LL * (unsigned int)v70
       - 997805 * (unsigned __int64)(unsigned int)v81) >> 32;
  v63 = 136657 * v71
      + 470296 * v1
      + 654183 * v66
      + ((a1[31] >> 4) | (16 * a1[32]) | ((a1[33] | ((a1[34] & 1) << 8)) << 12))
      - 683901 * v70
      - 997805 * v81;
  v2 = 666643LL * (unsigned int)v61
     + ((a1[15] >> 6) | (4 * a1[16]) | ((a1[17] | ((unsigned __int8)(a1[18] & 7) << 8)) << 10));
  v3 = 666643LL * (unsigned int)v71
     + 470296LL * (unsigned int)v70
     + 654183LL * (unsigned int)v61
     + (a1[21] | ((unsigned __int16)(a1[22] | (a1[23] << 8) & 0x1FFF) << 8));
  v56 = 136657 * v61
      + 666643 * v66
      + 470296 * v81
      + 654183 * v71
      + (((a1[28] & 0x7F) << 14) | (a1[26] >> 2) | (a1[27] << 6))
      - 997805 * v70;
  v78 = (136657LL * (unsigned int)v61
       + 666643LL * (unsigned int)v66
       + 470296LL * (unsigned int)v81
       + 654183LL * (unsigned int)v71
       + (((a1[28] & 0x7F) << 14) | (a1[26] >> 2) | (a1[27] << 6))
       - 997805 * (unsigned __int64)(unsigned int)v70) >> 32;
  LODWORD(v4) = 666643 * v70 + 470296 * v61 + ((a1[20] << 13) | (a1[18] >> 3) | (32 * a1[19]));
  HIDWORD(v4) = (int)((unsigned __int64)(v2 + 0x100000) >> 32) >> 21;
  v87 = (__PAIR64__(
           (666643LL * (unsigned int)v70
          + 470296LL * (unsigned int)v61
          + (unsigned __int64)((a1[20] << 13) | (a1[18] >> 3) | (32 * (unsigned int)a1[19]))) >> 32,
           (unsigned __int64)(v2 + 0x100000) >> 21)
       + v4) >> 32;
  v76 = ((unsigned __int64)(v2 + 0x100000) >> 21) + v4;
  LODWORD(v4) = 666643 * v81
              + 470296 * v71
              + 654183 * v70
              + ((a1[23] >> 5) | (8 * a1[24]) | ((a1[25] | ((a1[26] & 3) << 8)) << 11))
              - 997805 * v61;
  HIDWORD(v4) = (int)((unsigned __int64)(v3 + 0x100000) >> 32) >> 21;
  v89 = (__PAIR64__(
           (666643LL * (unsigned int)v81
          + 470296LL * (unsigned int)v71
          + 654183LL * (unsigned int)v70
          + ((a1[23] >> 5) | (8 * a1[24]) | ((a1[25] | ((unsigned __int8)(a1[26] & 3) << 8)) << 11))
          - 997805 * (unsigned __int64)(unsigned int)v61) >> 32,
           (unsigned __int64)(v3 + 0x100000) >> 21)
       + v4) >> 32;
  v64 = ((unsigned __int64)(v3 + 0x100000) >> 21) + v4;
  v59 = (136657LL * (unsigned int)v61
       + 666643LL * (unsigned int)v66
       + 470296LL * (unsigned int)v81
       + 654183LL * (unsigned int)v71
       + (((a1[28] & 0x7F) << 14) | (a1[26] >> 2) | (a1[27] << 6))
       - 997805 * (unsigned __int64)(unsigned int)v70
       + 0x100000) >> 21;
  v67 = (int)((136657LL * (unsigned int)v61
             + 666643LL * (unsigned int)v66
             + 470296LL * (unsigned int)v81
             + 654183LL * (unsigned int)v71
             + (((a1[28] & 0x7F) << 14) | (a1[26] >> 2) | (a1[27] << 6))
             - 997805 * (unsigned __int64)(unsigned int)v70
             + 0x100000) >> 32) >> 21;
  v5 = ((136657LL * (unsigned int)v61
       + 666643LL * (unsigned int)v66
       + 470296LL * (unsigned int)v81
       + 654183LL * (unsigned int)v71
       + (((a1[28] & 0x7F) << 14) | (a1[26] >> 2) | (a1[27] << 6))
       - 997805LL * (unsigned int)v70
       + 0x100000) >> 21)
     + 136657LL * (unsigned int)v70
     + 666643LL * (unsigned int)v79
     + 470296LL * (unsigned int)v66
     + 654183LL * (unsigned int)v81
     + ((a1[28] >> 7) | (2 * a1[29]) | ((a1[30] | ((unsigned __int8)(a1[31] & 0xF) << 8)) << 9))
     - 683901LL * (unsigned int)v61
     - 997805LL * (unsigned int)v71;
  v6 = ((__int64)(__PAIR64__(v85, v72) + 0x100000) >> 21)
     + 136657LL * (unsigned int)v79
     + ((a1[41] << 13) | (unsigned __int64)((a1[39] >> 3) | (32 * (unsigned int)a1[40])))
     - 683901LL * (unsigned int)v66;
  HIDWORD(v4) = (int)(((a1[42] | ((unsigned __int16)(*(_WORD *)(a1 + 43) & 0x1FFF) << 8))
                     - 683901 * ((a1[60] >> 3) | (unsigned __int64)(32 * ((a1[63] << 16) | a1[61] | (a1[62] << 8))))
                     + 0x100000) >> 32) >> 21;
  LODWORD(v4) = (a1[44] >> 5) | (8 * a1[45]) | ((a1[46] | ((a1[47] & 3) << 8)) << 11);
  v7 = (unsigned int)(((a1[42] | ((unsigned __int16)(*(_WORD *)(a1 + 43) & 0x1FFF) << 8))
                     - 683901 * ((a1[60] >> 3) | (unsigned __int64)(32 * ((a1[63] << 16) | a1[61] | (a1[62] << 8))))
                     + 0x100000) >> 21)
     + v4;
  v75 = HIDWORD(v7);
  v62 = v7;
  v92 = (__int64)(__PAIR64__(v89, v64) + 0x100000) >> 21;
  v93 = (v5 + 0x100000) >> 21;
  v8 = v93 - ((__int64)(__PAIR64__(v80, v63) + 0x100000) >> 21 << 21) + __PAIR64__(v80, v63);
  v9 = ((__int64)(((__int64)(__PAIR64__(v80, v63) + 0x100000) >> 21)
                + 136657LL * (unsigned int)v81
                + 654183LL * (unsigned int)v79
                + (((unsigned __int8)(a1[36] & 0x3F) << 15) | (unsigned __int64)((a1[34] >> 1) | (a1[35] << 7)))
                - 683901LL * (unsigned int)v71
                - 997805LL * (unsigned int)v66
                + 0x100000) >> 21)
     - ((__int64)(__PAIR64__(v85, v72) + 0x100000) >> 21 << 21)
     + __PAIR64__(v85, v72);
  v86 = HIDWORD(v9);
  v73 = v9;
  v10 = -2097152
      * ((__int64)(((__int64)(__PAIR64__(v80, v63) + 0x100000) >> 21)
                 + 136657LL * (unsigned int)v81
                 + 654183LL * (unsigned int)v79
                 + (((unsigned __int8)(a1[36] & 0x3F) << 15) | (unsigned __int64)((a1[34] >> 1) | (a1[35] << 7)))
                 - 683901LL * (unsigned int)v71
                 - 997805LL * (unsigned int)v66
                 + 0x100000) >> 21)
      + ((__int64)(__PAIR64__(v80, v63) + 0x100000) >> 21)
      + 136657LL * (unsigned int)v81
      + 654183LL * (unsigned int)v79
      + (((unsigned __int8)(a1[36] & 0x3F) << 15) | (unsigned __int64)((a1[34] >> 1) | (a1[35] << 7)))
      - 683901LL * (unsigned int)v71
      - 997805LL * (unsigned int)v66;
  v11 = ((__int64)(v6 + 0x100000) >> 21)
      - ((__int64)((a1[42] | ((unsigned __int16)(*(_WORD *)(a1 + 43) & 0x1FFF) << 8))
                 - 683901 * ((a1[60] >> 3) | (unsigned __int64)(32 * ((a1[63] << 16) | a1[61] | (a1[62] << 8))))
                 + 0x100000) >> 21 << 21)
      + (a1[42] | ((unsigned __int16)(*(_WORD *)(a1 + 43) & 0x1FFF) << 8))
      - 683901 * ((a1[60] >> 3) | (unsigned __int64)(32 * ((a1[63] << 16) | a1[61] | (a1[62] << 8))));
  v12 = v92 + -2097152LL * __PAIR64__(v67, v59) - 683901 * __PAIR64__(v75, v62) + __PAIR64__(v78, v56);
  v13 = ((__int64)(__PAIR64__(v87, v76) + 0x100000) >> 21)
      + 136657 * v11
      + -997805LL * __PAIR64__(v75, v62)
      - 683901 * (-2097152 * ((__int64)(v6 + 0x100000) >> 21) + v6)
      - ((v3 + 0x100000) >> 21 << 21)
      + v3;
  v74 = HIDWORD(v13);
  v57 = v13;
  v14 = 136657 * __PAIR64__(v86, v73)
      + 470296 * __PAIR64__(v75, v62)
      + 654183 * v11
      - 683901 * v10
      - 997805 * (-2097152 * ((__int64)(v6 + 0x100000) >> 21) + v6)
      - ((v2 + 0x100000) >> 21 << 21)
      + v2;
  v83 = HIDWORD(v14);
  v68 = v14;
  v15 = 666643 * (-2097152 * ((__int64)(v6 + 0x100000) >> 21) + v6)
      + 470296 * __PAIR64__(v86, v73)
      + 654183 * v10
      + ((a1[7] >> 7) | (2 * a1[8]) | ((a1[9] | ((unsigned __int8)(a1[10] & 0xF) << 8)) << 9))
      - 997805 * v8;
  v16 = 136657 * v8
      + 666643 * v11
      + 470296 * (-2097152 * ((__int64)(v6 + 0x100000) >> 21) + v6)
      + 654183 * __PAIR64__(v86, v73)
      + ((a1[10] >> 4) | (16 * a1[11]) | ((a1[12] | ((unsigned __int8)(a1[13] & 1) << 8)) << 12))
      - 997805 * v10;
  v17 = ((__int64)((*a1 | ((unsigned __int16)(a1[1] | (a1[2] << 8) & 0x1FFF) << 8)) + 666643 * v8 + 0x100000) >> 21)
      + 666643 * v10
      + 470296 * v8
      + ((a1[2] >> 5) | (8 * a1[3]) | ((a1[4] | ((unsigned __int8)(a1[5] & 3) << 8)) << 11));
  v18 = ((__int64)(__PAIR64__(v83, v68) + 0x100000) >> 21)
      + 136657 * (-2097152 * ((__int64)(v6 + 0x100000) >> 21) + v6)
      + 654183 * __PAIR64__(v75, v62)
      - 683901 * __PAIR64__(v86, v73)
      - 997805 * v11
      - ((__int64)(__PAIR64__(v87, v76) + 0x100000) >> 21 << 21)
      + __PAIR64__(v87, v76);
  v88 = HIDWORD(v18);
  v77 = v18;
  v19 = ((__int64)(__PAIR64__(v74, v57) + 0x100000) >> 21)
      + 136657 * __PAIR64__(v75, v62)
      - 683901 * v11
      - (v92 << 21)
      + __PAIR64__(v89, v64);
  v20 = ((__int64)(v12 + 0x100000) >> 21) - (v93 << 21) + v5;
  v91 = HIDWORD(v20);
  v60 = v20;
  v21 = ((__int64)(((__int64)(v16 + 0x100000) >> 21)
                 + 136657 * v10
                 + 666643 * __PAIR64__(v75, v62)
                 + 470296 * v11
                 + 654183 * (-2097152 * ((__int64)(v6 + 0x100000) >> 21) + v6)
                 + (((a1[15] & 0x3F) << 15) | (a1[13] >> 1) | (a1[14] << 7))
                 - 683901 * v8
                 - 997805 * __PAIR64__(v86, v73)
                 + 0x100000) >> 21)
      - ((__int64)(__PAIR64__(v83, v68) + 0x100000) >> 21 << 21)
      + __PAIR64__(v83, v68);
  v84 = HIDWORD(v21);
  v69 = v21;
  v22 = 666643 * ((__int64)(__PAIR64__(v91, v60) + 0x100000) >> 21)
      - ((__int64)((*a1 | ((unsigned __int16)(a1[1] | (a1[2] << 8) & 0x1FFF) << 8)) + 666643 * v8 + 0x100000) >> 21 << 21)
      + (*a1 | ((unsigned __int16)(a1[1] | (a1[2] << 8) & 0x1FFF) << 8))
      + 666643 * v8;
  v23 = ((v17 + 0x100000) >> 21)
      + 654183 * ((__int64)(__PAIR64__(v91, v60) + 0x100000) >> 21)
      - ((__int64)(666643 * __PAIR64__(v86, v73)
                 + 470296 * v10
                 + 654183 * v8
                 + (((a1[7] & 0x7F) << 14) | (a1[5] >> 2) | (a1[6] << 6))
                 + 0x100000) >> 21 << 21)
      + 666643 * __PAIR64__(v86, v73)
      + 470296 * v10
      + 654183 * v8
      + (((a1[7] & 0x7F) << 14) | (a1[5] >> 2) | (a1[6] << 6));
  v24 = -683901 * ((__int64)(__PAIR64__(v91, v60) + 0x100000) >> 21)
      - ((__int64)(((__int64)(v16 + 0x100000) >> 21)
                 + 136657 * v10
                 + 666643 * __PAIR64__(v75, v62)
                 + 470296 * v11
                 + 654183 * (-2097152 * ((__int64)(v6 + 0x100000) >> 21) + v6)
                 + (((a1[15] & 0x3F) << 15) | (a1[13] >> 1) | (a1[14] << 7))
                 - 683901 * v8
                 - 997805 * __PAIR64__(v86, v73)
                 + 0x100000) >> 21 << 21)
      + ((__int64)(v16 + 0x100000) >> 21)
      + 136657 * v10
      + 666643 * __PAIR64__(v75, v62)
      + 470296 * v11
      + 654183 * (-2097152 * ((__int64)(v6 + 0x100000) >> 21) + v6)
      + (((a1[15] & 0x3F) << 15) | (a1[13] >> 1) | (a1[14] << 7))
      - 683901 * v8
      - 997805 * __PAIR64__(v86, v73);
  v25 = (v22 >> 21) + 470296 * ((__int64)(__PAIR64__(v91, v60) + 0x100000) >> 21) - ((v17 + 0x100000) >> 21 << 21) + v17;
  HIDWORD(v4) = (unsigned __int64)v25 >> 21;
  v26 = (v25 >> 21) + v23;
  v27 = (v26 >> 21)
      + -2097152
      * ((__int64)(((__int64)(666643 * __PAIR64__(v86, v73)
                            + 470296 * v10
                            + 654183 * v8
                            + (((a1[7] & 0x7F) << 14) | (a1[5] >> 2) | (a1[6] << 6))
                            + 0x100000) >> 21)
                 + v15
                 + 0x100000) >> 21)
      - 997805 * ((__int64)(__PAIR64__(v91, v60) + 0x100000) >> 21)
      + ((__int64)(666643 * __PAIR64__(v86, v73)
                 + 470296 * v10
                 + 654183 * v8
                 + (((a1[7] & 0x7F) << 14) | (a1[5] >> 2) | (a1[6] << 6))
                 + 0x100000) >> 21)
      + v15;
  v28 = (v27 >> 21)
      + ((__int64)(((__int64)(666643 * __PAIR64__(v86, v73)
                            + 470296 * v10
                            + 654183 * v8
                            + (((a1[7] & 0x7F) << 14) | (a1[5] >> 2) | (a1[6] << 6))
                            + 0x100000) >> 21)
                 + v15
                 + 0x100000) >> 21)
      + 136657 * ((__int64)(__PAIR64__(v91, v60) + 0x100000) >> 21)
      - ((__int64)(v16 + 0x100000) >> 21 << 21)
      + v16;
  LODWORD(v29) = ((unsigned __int64)v28 >> 21) + v24;
  v58 = (v27 >> 21)
      + ((__int64)(((__int64)(666643 * __PAIR64__(v86, v73)
                            + 470296 * v10
                            + 654183 * v8
                            + (((a1[7] & 0x7F) << 14) | (a1[5] >> 2) | (a1[6] << 6))
                            + 0x100000) >> 21)
                 + v15
                 + 0x100000) >> 21)
      + 136657 * ((__int64)(__PAIR64__(v91, v60) + 0x100000) >> 21)
      - ((unsigned int)((__int64)(v16 + 0x100000) >> 21) << 21)
      + v16;
  HIDWORD(v29) = ((v28 >> 21) + v24) >> 32;
  v90 = (unsigned __int64)v29 >> 21;
  v30 = (v29 >> 21) + __PAIR64__(v84, v69);
  v82 = SHIDWORD(v29) >> 21;
  v31 = (v30 >> 21) - ((__int64)(__PAIR64__(v88, v77) + 0x100000) >> 21 << 21) + __PAIR64__(v88, v77);
  v32 = (v31 >> 21)
      + ((__int64)(__PAIR64__(v88, v77) + 0x100000) >> 21)
      - ((__int64)(__PAIR64__(v74, v57) + 0x100000) >> 21 << 21)
      + __PAIR64__(v74, v57);
  v33 = (v32 >> 21) - ((__int64)(v19 + 0x100000) >> 21 << 21) + v19;
  v34 = (v33 >> 21)
      + ((__int64)(v19 + 0x100000) >> 21)
      - __PAIR64__(
          (unsigned __int64)((__int64)(v12 + 0x100000) >> 21) >> 11,
          (unsigned int)((v12 + 0x100000) >> 21) << 21)
      + v12;
  v35 = (v34 >> 21) - ((__int64)(__PAIR64__(v91, v60) + 0x100000) >> 21 << 21) + __PAIR64__(v91, v60);
  v36 = 666643 * (v35 >> 21) - (v22 >> 21 << 21) + v22;
  v37 = (((v36 >> 21) + 470296 * (v35 >> 21) - (v25 >> 21 << 21) + v25) >> 21)
      + 654183 * (v35 >> 21)
      - (v26 >> 21 << 21);
  v38 = -2097152 * (((v36 >> 21) + 470296 * (v35 >> 21) - (v25 >> 21 << 21) + v25) >> 21)
      + (v36 >> 21)
      + 470296 * (v35 >> 21)
      - (v25 >> 21 << 21)
      + v25;
  v39 = ((__int64)(v37 + __PAIR64__(HIDWORD(v26), HIDWORD(v4) + (int)v23)) >> 21)
      + -2097152 * (v27 >> 21)
      - 997805 * (v35 >> 21)
      + v27;
  v40 = -2097152 * ((__int64)(v37 + __PAIR64__(HIDWORD(v26), HIDWORD(v4) + (int)v23)) >> 21)
      + v37
      + __PAIR64__(HIDWORD(v26), HIDWORD(v4) + (int)v23);
  v41 = (v39 >> 21) + 136657 * (v35 >> 21) - (v28 >> 21 << 21);
  v42 = -2097152 * (v39 >> 21) + v39;
  v43 = ((v41 + v28) >> 21) + -683901 * (v35 >> 21) - (__PAIR64__(v82, v90) << 21) + (v28 >> 21) + v24;
  v44 = -2097152 * ((v41 + v28) >> 21) + v41 + v28;
  v45 = (v43 >> 21) - (v30 >> 21 << 21);
  v46 = -2097152 * (v43 >> 21) + v43;
  HIDWORD(v4) = ((v45 + v30) >> 21) - ((unsigned int)((unsigned __int64)v31 >> 21) << 21) + v31;
  v47 = (unsigned __int64)(((v45 + v30) >> 21) - (v31 >> 21 << 21) + v31) >> 32;
  v48 = -2097152 * ((v45 + v30) >> 21) + v45 + v30;
  v49 = (__SPAIR64__(v47, HIDWORD(v4)) >> 21) - (v32 >> 21 << 21) + v32;
  v50 = -2097152 * (__SPAIR64__(v47, HIDWORD(v4)) >> 21) + ((v45 + v30) >> 21) - (v31 >> 21 << 21) + v31;
  HIDWORD(v4) = (v49 >> 21)
              - ((unsigned int)((unsigned __int64)v33 >> 21) << 21)
              + (v32 >> 21)
              - ((unsigned int)((__int64)(v19 + 0x100000) >> 21) << 21)
              + v19;
  v51 = (unsigned __int64)((v49 >> 21) - (v33 >> 21 << 21) + v33) >> 32;
  v52 = (__SPAIR64__(v51, HIDWORD(v4)) >> 21)
      - (v34 >> 21 << 21)
      + __PAIR64__(
          HIDWORD(v34),
          (v33 >> 21) + ((__int64)(v19 + 0x100000) >> 21) - ((unsigned int)((v12 + 0x100000) >> 21) << 21) + v12);
  v65 = -2097152 * (__PAIR64__(v51, HIDWORD(v4)) >> 21)
      + (v49 >> 21)
      - ((unsigned int)(v33 >> 21) << 21)
      + (v32 >> 21)
      - ((unsigned int)((__int64)(v19 + 0x100000) >> 21) << 21)
      + v19;
  v53 = (unsigned __int64)((v52 >> 21) - (v35 >> 21 << 21) + v35) >> 32;
  v54 = -2097152 * (v52 >> 21) + v52;
  *(_WORD *)a1 = v36;
  a1[2] = ((-2097152 * (unsigned int)(v36 >> 21) + (unsigned int)v36) >> 16)
        | (32 * ((v36 >> 21) + 24 * (v35 >> 21) + v25));
  a1[3] = v38 >> 3;
  a1[4] = v38 >> 11;
  a1[5] = (4 * v40) | (v38 >> 19);
  a1[6] = v40 >> 6;
  a1[7] = (v40 >> 14) | ((_BYTE)v39 << 7);
  a1[8] = v42 >> 1;
  a1[9] = v42 >> 9;
  a1[10] = (16 * ((v39 >> 21) - 47 * (v35 >> 21) + v58)) | (v42 >> 17);
  a1[11] = v44 >> 4;
  a1[12] = v44 >> 12;
  a1[14] = v46 >> 7;
  a1[13] = (2 * (((__int64)(v41 + __PAIR64__(HIDWORD(v28), v58)) >> 21) - 125 * (v35 >> 21) + (v28 >> 21) + v24))
         | (v44 >> 20);
  a1[15] = (v46 >> 15) | (((_BYTE)v45 + (_BYTE)v30) << 6);
  a1[16] = v48 >> 2;
  a1[17] = v48 >> 10;
  a1[18] = (8 * v50) | (v48 >> 18);
  a1[21] = v49;
  a1[19] = v50 >> 5;
  a1[22] = BYTE1(v49);
  a1[20] = v50 >> 13;
  a1[23] = ((-2097152 * (unsigned int)((unsigned __int64)v49 >> 21) + (unsigned int)v49) >> 16) | (32 * v65);
  a1[24] = __PAIR64__(v53, v65) >> 3;
  a1[25] = __PAIR64__(v53, v65) >> 11;
  a1[26] = (4 * v52) | (__PAIR64__(v53, v65) >> 19);
  a1[27] = v54 >> 6;
  a1[28] = (v54 >> 14) | (((unsigned __int8)(v52 >> 21) + (_BYTE)v35) << 7);
  a1[29] = (unsigned __int64)((v52 >> 21) - (v35 >> 21 << 21) + v35) >> 1;
  a1[30] = (unsigned __int64)((v52 >> 21) - (v35 >> 21 << 21) + v35) >> 9;
  a1[31] = (unsigned __int64)((v52 >> 21) - (v35 >> 21 << 21) + v35) >> 17;
  return v53 >> 9;
}
