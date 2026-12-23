int __cdecl sub_101B1D90(int *a1, _DWORD *a2, int a3)
{
  int v3; // ebp
  int v4; // edx
  int v5; // ebx
  int v6; // edi
  int v7; // esi
  int v8; // edx
  int v9; // edx
  int v10; // ebp
  int v11; // edx
  int v12; // eax
  int v13; // esi
  int v14; // edx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  int v19; // ebx
  int v20; // edx
  int v21; // ebp
  int v22; // eax
  int v23; // edx
  int v25; // edx
  int v26; // edx
  int v27; // edx
  int v28; // ebx
  int v29; // edx
  int v30; // ebp
  int v31; // eax
  int v32; // ecx
  int v33; // ebx
  int v34; // ebp
  int v35; // edx
  int v37; // edx
  int v38; // edx
  int v39; // edx
  int v40; // ebx
  int v41; // edx
  int v42; // ebp
  int v43; // eax
  int v44; // ecx
  int v45; // ebx
  int v46; // ebp
  int v47; // edx
  int v49; // edx
  int v50; // edi
  int v51; // edx
  int v52; // esi
  int v53; // edx
  int v54; // edx
  int v55; // eax
  int v56; // edi
  int v57; // esi
  int v58; // edx
  int result; // eax
  int v60; // [esp+10h] [ebp-44h]
  int v61; // [esp+10h] [ebp-44h]
  int v62; // [esp+14h] [ebp-40h]
  int v63; // [esp+14h] [ebp-40h]
  int v64; // [esp+18h] [ebp-3Ch]
  int v65; // [esp+18h] [ebp-3Ch]
  int v66; // [esp+1Ch] [ebp-38h]
  int v67; // [esp+1Ch] [ebp-38h]
  int v68; // [esp+20h] [ebp-34h]
  int v69; // [esp+20h] [ebp-34h]
  int v70; // [esp+24h] [ebp-30h]
  int v71; // [esp+28h] [ebp-2Ch]
  int v72; // [esp+2Ch] [ebp-28h]
  int v73; // [esp+30h] [ebp-24h]
  int v74; // [esp+34h] [ebp-20h]
  int v75; // [esp+38h] [ebp-1Ch]
  int v76; // [esp+38h] [ebp-1Ch]
  int v77; // [esp+38h] [ebp-1Ch]
  int v78; // [esp+38h] [ebp-1Ch]
  int v79; // [esp+3Ch] [ebp-18h]
  int v80; // [esp+3Ch] [ebp-18h]
  int v81; // [esp+3Ch] [ebp-18h]
  int v82; // [esp+3Ch] [ebp-18h]
  int v83; // [esp+3Ch] [ebp-18h]
  int v84; // [esp+40h] [ebp-14h]
  int v85; // [esp+40h] [ebp-14h]
  int v86; // [esp+40h] [ebp-14h]
  int v87; // [esp+40h] [ebp-14h]
  int v88; // [esp+40h] [ebp-14h]
  int v89; // [esp+40h] [ebp-14h]
  int v90; // [esp+44h] [ebp-10h]
  int v91; // [esp+44h] [ebp-10h]
  int v92; // [esp+44h] [ebp-10h]
  int v93; // [esp+44h] [ebp-10h]
  int v94; // [esp+44h] [ebp-10h]
  int v95; // [esp+44h] [ebp-10h]
  int v96; // [esp+48h] [ebp-Ch]
  int v97; // [esp+48h] [ebp-Ch]
  int v98; // [esp+4Ch] [ebp-8h]
  int v99; // [esp+4Ch] [ebp-8h]
  int v100; // [esp+4Ch] [ebp-8h]
  int v101; // [esp+4Ch] [ebp-8h]
  int v102; // [esp+4Ch] [ebp-8h]
  int v103; // [esp+50h] [ebp-4h]
  int v104; // [esp+50h] [ebp-4h]
  int v105; // [esp+5Ch] [ebp+8h]
  int v106; // [esp+60h] [ebp+Ch]
  int v107; // [esp+60h] [ebp+Ch]
  int v108; // [esp+60h] [ebp+Ch]
  int v109; // [esp+60h] [ebp+Ch]

  v90 = a2[41] ^ a2[31] ^ a2[1] ^ a2[11] ^ a2[21];
  v60 = a2[2] ^ a2[22] ^ a2[12] ^ a2[42] ^ a2[32];
  v3 = a2[36];
  v4 = a2[3] ^ a2[23] ^ a2[13] ^ a2[43] ^ a2[33];
  v84 = a2[40] ^ a2[30] ^ *a2 ^ a2[10] ^ a2[20];
  v5 = a2[48];
  v62 = a2[4] ^ a2[14] ^ a2[44] ^ a2[24] ^ a2[34];
  v64 = a2[5] ^ a2[15] ^ a2[45] ^ a2[25] ^ a2[35];
  v68 = a2[47] ^ a2[37] ^ a2[7] ^ a2[17] ^ a2[27];
  v6 = a2[38] ^ v5 ^ a2[8] ^ a2[18] ^ a2[28];
  v66 = a2[46] ^ v3 ^ a2[6] ^ a2[16] ^ a2[26];
  v7 = a2[39] ^ a2[49] ^ a2[9] ^ a2[19] ^ a2[29];
  v71 = __ROL4__(v4, 1) ^ v6;
  v72 = v60 ^ v7;
  v73 = __ROL4__(v64, 1) ^ v84;
  v65 = v6 ^ v64;
  v74 = v62 ^ v90;
  v70 = v66 ^ v4;
  v61 = __ROL4__(v68, 1) ^ v60;
  v63 = __ROL4__(v7, 1) ^ v62;
  v67 = __ROL4__(v90, 1) ^ v66;
  v69 = v84 ^ v68;
  v98 = *a2 ^ v71;
  v85 = a2[1] ^ v72;
  v75 = sub_101B1D10(a2[12] ^ v73, a2[13] ^ v74, 44);
  v79 = v8;
  v91 = sub_101B1D10(a2[24] ^ v61, a2[25] ^ v70, 43);
  v96 = v9;
  v10 = sub_101B1D10(v3 ^ v63, a2[37] ^ v65, 21);
  v103 = v11;
  v12 = sub_101B1D10(v5 ^ v67, a2[49] ^ v69, 14);
  v13 = v85 ^ dword_103B10EC[2 * a3] ^ (v79 | v96);
  *a1 = v98 ^ dword_103B10E8[2 * a3] ^ (v75 | v91);
  a1[1] = v13;
  a1[2] = v75 ^ (v10 | ~v91);
  a1[3] = v79 ^ (v103 | ~v96);
  a1[5] = v96 ^ v103 & v14;
  a1[4] = v91 ^ v10 & v12;
  a1[6] = v10 ^ (v98 | v12);
  a1[7] = v103 ^ (v85 | v14);
  a1[8] = v12 ^ v98 & v75;
  a1[9] = v14 ^ v85 & v79;
  v99 = sub_101B1D10(v63 ^ a2[6], v65 ^ a2[7], 28);
  v92 = v16;
  v80 = sub_101B1D10(a2[18] ^ v67, a2[19] ^ v69, 20);
  v76 = v17;
  v106 = sub_101B1D10(v71 ^ a2[20], v72 ^ a2[21], 3);
  v86 = v18;
  v19 = sub_101B1D10(v73 ^ a2[32], v74 ^ a2[33], 45);
  v21 = v20;
  v22 = sub_101B1D10(a2[44] ^ v61, a2[45] ^ v70, 61);
  a1[10] = v99 ^ (v80 | v106);
  a1[11] = v92 ^ (v76 | v86);
  a1[13] = v76 ^ v86 & v21;
  a1[12] = v80 ^ v106 & v19;
  a1[15] = v86 ^ (v21 | ~v23);
  a1[14] = v106 ^ (v19 | ~v22);
  a1[17] = v21 ^ (v92 | v23);
  a1[16] = v19 ^ (v99 | v22);
  a1[18] = v22 ^ v99 & v80;
  a1[19] = v23 ^ v92 & v76;
  v100 = sub_101B1D10(a2[2] ^ v73, a2[3] ^ v74, 1);
  v77 = v25;
  v87 = sub_101B1D10(a2[14] ^ v61, a2[15] ^ v70, 6);
  v81 = v26;
  v107 = sub_101B1D10(v63 ^ a2[26], v65 ^ a2[27], 25);
  v93 = v27;
  v28 = sub_101B1D10(a2[38] ^ v67, a2[39] ^ v69, 8);
  v30 = v29;
  v31 = sub_101B1D10(a2[40] ^ v71, a2[41] ^ v72, 18);
  a1[20] = v100 ^ (v87 | v107);
  a1[21] = v77 ^ (v81 | v93);
  v32 = v107 & v28;
  a1[23] = v81 ^ v93 & v30;
  v33 = ~v28;
  a1[22] = v87 ^ v32;
  v34 = ~v30;
  a1[24] = v107 ^ v31 & v33;
  a1[25] = v93 ^ v35 & v34;
  a1[26] = v33 ^ (v100 | v31);
  a1[27] = v34 ^ (v77 | v35);
  a1[29] = v35 ^ v77 & v81;
  a1[28] = v31 ^ v100 & v87;
  v101 = sub_101B1D10(a2[8] ^ v67, a2[9] ^ v69, 27);
  v78 = v37;
  v88 = sub_101B1D10(v71 ^ a2[10], v72 ^ a2[11], 36);
  v82 = v38;
  v108 = sub_101B1D10(a2[22] ^ v73, a2[23] ^ v74, 10);
  v94 = v39;
  v40 = sub_101B1D10(a2[34] ^ v61, a2[35] ^ v70, 15);
  v42 = v41;
  v43 = sub_101B1D10(a2[46] ^ v63, a2[47] ^ v65, 56);
  a1[30] = v101 ^ v88 & v108;
  a1[31] = v78 ^ v82 & v94;
  v44 = v108 | v40;
  a1[33] = v82 ^ (v94 | v42);
  v45 = ~v40;
  a1[32] = v88 ^ v44;
  v46 = ~v42;
  a1[34] = v108 ^ (v43 | v45);
  a1[35] = v94 ^ (v47 | v46);
  a1[36] = v45 ^ v101 & v43;
  a1[37] = v46 ^ v78 & v47;
  a1[38] = v43 ^ (v101 | v88);
  a1[39] = v47 ^ (v78 | v82);
  v97 = sub_101B1D10(a2[4] ^ v61, a2[5] ^ v70, 62);
  v95 = v49;
  v50 = sub_101B1D10(v63 ^ a2[16], v65 ^ a2[17], 55);
  v52 = v51;
  v89 = v50;
  v83 = v51;
  v105 = sub_101B1D10(a2[28] ^ v67, a2[29] ^ v69, 39);
  v109 = v53;
  v104 = sub_101B1D10(a2[30] ^ v71, a2[31] ^ v72, 41);
  v102 = v54;
  v55 = sub_101B1D10(a2[42] ^ v73, a2[43] ^ v74, 2);
  v56 = ~v50;
  v57 = ~v52;
  a1[40] = v97 ^ v105 & v56;
  a1[41] = v95 ^ v109 & v57;
  a1[43] = v57 ^ (v109 | v102);
  a1[42] = v56 ^ (v105 | v104);
  a1[45] = v109 ^ v102 & v58;
  a1[44] = v105 ^ v104 & v55;
  a1[47] = v102 ^ (v95 | v58);
  a1[46] = v104 ^ (v97 | v55);
  result = v55 ^ v97 & v89;
  a1[48] = result;
  a1[49] = v58 ^ v95 & v83;
  return result;
}
