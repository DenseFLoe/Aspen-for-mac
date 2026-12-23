unsigned int __cdecl sub_101E4F10(int a1, unsigned __int8 *a2, _DWORD *a3, _BYTE *a4)
{
  int v5; // edi
  _DWORD *v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // esi
  unsigned int v9; // ebx
  int v10; // edx
  int v11; // ebp
  int v12; // esi
  unsigned int v13; // esi
  int v14; // edx
  int v15; // edi
  int v16; // edx
  unsigned int v17; // ebx
  unsigned int v18; // esi
  unsigned int v19; // ebx
  int v20; // edx
  int v21; // ebp
  int v22; // edx
  unsigned int v23; // esi
  int v24; // edx
  int v25; // edi
  unsigned int v26; // ebx
  int v27; // edi
  _DWORD *v28; // eax
  unsigned int v29; // esi
  int v30; // edx
  int v31; // ebp
  int v32; // edx
  unsigned int v33; // ebx
  unsigned int v34; // esi
  int v35; // edx
  int v36; // edi
  unsigned int v37; // ebx
  unsigned int v38; // ebp
  unsigned int v39; // ebx
  unsigned int v40; // esi
  int v41; // edx
  int v42; // ebp
  unsigned int v43; // ebx
  unsigned int v44; // esi
  unsigned int v45; // ebx
  int v46; // edx
  int v47; // edi
  int v48; // edx
  unsigned int v49; // esi
  unsigned int v50; // ebx
  int v51; // edx
  int v52; // ebp
  unsigned int v53; // esi
  int v54; // edx
  int v55; // edi
  int v56; // edx
  unsigned int v57; // ebx
  unsigned int v58; // esi
  int v59; // edx
  unsigned int v60; // ebx
  unsigned int v61; // esi
  int v62; // edx
  unsigned int v63; // edi
  int v64; // ebx
  int v65; // edx
  int v66; // esi
  unsigned int v68; // [esp+10h] [ebp-8h]
  int v69; // [esp+10h] [ebp-8h]
  int v70; // [esp+10h] [ebp-8h]
  int v71; // [esp+14h] [ebp-4h]
  unsigned int v72; // [esp+14h] [ebp-4h]
  unsigned int v73; // [esp+14h] [ebp-4h]
  unsigned int v74; // [esp+14h] [ebp-4h]
  int v75; // [esp+14h] [ebp-4h]
  unsigned int v76; // [esp+14h] [ebp-4h]
  unsigned int v77; // [esp+14h] [ebp-4h]
  unsigned int v78; // [esp+14h] [ebp-4h]
  unsigned int v79; // [esp+14h] [ebp-4h]
  unsigned int v80; // [esp+14h] [ebp-4h]
  unsigned int v81; // [esp+14h] [ebp-4h]
  _DWORD *v82; // [esp+1Ch] [ebp+4h]
  int v83; // [esp+20h] [ebp+8h]
  int v84; // [esp+20h] [ebp+8h]
  int v85; // [esp+20h] [ebp+8h]
  int v86; // [esp+20h] [ebp+8h]
  int v87; // [esp+20h] [ebp+8h]
  int v88; // [esp+20h] [ebp+8h]
  int v89; // [esp+20h] [ebp+8h]
  int v90; // [esp+24h] [ebp+Ch]
  int v91; // [esp+24h] [ebp+Ch]
  unsigned int v92; // [esp+24h] [ebp+Ch]
  unsigned int v93; // [esp+24h] [ebp+Ch]
  int v94; // [esp+24h] [ebp+Ch]
  int v95; // [esp+24h] [ebp+Ch]
  int v96; // [esp+24h] [ebp+Ch]
  int v97; // [esp+24h] [ebp+Ch]

  v82 = &a3[16 * a1];
  v90 = a3[1] ^ a2[7] ^ ((a2[6] ^ ((a2[5] ^ (a2[4] << 8)) << 8)) << 8);
  v5 = *a3 ^ a2[3] ^ ((a2[2] ^ ((a2[1] ^ (*a2 << 8)) << 8)) << 8);
  v71 = a3[2] ^ a2[11] ^ ((a2[10] ^ ((a2[9] ^ (a2[8] << 8)) << 8)) << 8);
  v6 = a3 + 4;
  v83 = a3[3] ^ a2[15] ^ ((a2[14] ^ ((a2[13] ^ (a2[12] << 8)) << 8)) << 8);
  v7 = v5 ^ a3[4];
  v68 = v90 ^ a3[5];
  v8 = dword_103BA010[(unsigned __int8)v7]
     ^ dword_103B9C10[HIBYTE(v7)]
     ^ dword_103BA810[BYTE1(v7)]
     ^ dword_103BA410[BYTE2(v7)];
  v9 = a3[6];
  v10 = v8
      ^ dword_103B9C10[(unsigned __int8)v68]
      ^ dword_103BA410[HIBYTE(v68)]
      ^ dword_103BA010[BYTE1(v68)]
      ^ dword_103BA810[BYTE2(v68)];
  v11 = v10 ^ v71;
  v12 = v10 ^ ((v8 >> 8) + (v8 << 24)) ^ v83;
  v72 = v12 ^ v6[3];
  v84 = v12;
  v13 = dword_103BA010[(unsigned __int8)(v11 ^ v9)]
      ^ dword_103B9C10[(v11 ^ v9) >> 24]
      ^ dword_103BA810[(unsigned __int8)((unsigned __int16)(v11 ^ v9) >> 8)]
      ^ dword_103BA410[(unsigned __int8)((v11 ^ v9) >> 16)];
  v14 = v13
      ^ dword_103B9C10[(unsigned __int8)v72]
      ^ dword_103BA410[HIBYTE(v72)]
      ^ dword_103BA010[BYTE1(v72)]
      ^ dword_103BA810[BYTE2(v72)];
  v15 = v14 ^ v5;
  v16 = v14 ^ ((v13 >> 8) + (v13 << 24)) ^ v90;
  v17 = v15 ^ v6[4];
  v73 = v16 ^ v6[5];
  v91 = v16;
  v18 = dword_103BA010[(unsigned __int8)v17]
      ^ dword_103B9C10[HIBYTE(v17)]
      ^ dword_103BA810[BYTE1(v17)]
      ^ dword_103BA410[BYTE2(v17)];
  v19 = v6[6];
  v20 = v18
      ^ dword_103B9C10[(unsigned __int8)v73]
      ^ dword_103BA410[HIBYTE(v73)]
      ^ dword_103BA010[BYTE1(v73)]
      ^ dword_103BA810[BYTE2(v73)];
  v21 = v20 ^ v11;
  v22 = v20 ^ ((v18 >> 8) + (v18 << 24)) ^ v84;
  v74 = v22 ^ v6[7];
  v85 = v22;
  v23 = dword_103BA010[(unsigned __int8)(v21 ^ v19)]
      ^ dword_103B9C10[(v21 ^ v19) >> 24]
      ^ dword_103BA810[(unsigned __int8)((unsigned __int16)(v21 ^ v19) >> 8)]
      ^ dword_103BA410[(unsigned __int8)((v21 ^ v19) >> 16)];
  v24 = v23
      ^ dword_103B9C10[(unsigned __int8)v74]
      ^ dword_103BA410[HIBYTE(v74)]
      ^ dword_103BA010[BYTE1(v74)]
      ^ dword_103BA810[BYTE2(v74)];
  v25 = v24 ^ v15;
  v26 = v25 ^ v6[8];
  v69 = v25;
  v27 = v24 ^ ((v23 >> 8) + (v23 << 24)) ^ v91;
  v92 = v27 ^ v6[9];
  v28 = v6 + 12;
  v29 = dword_103BA010[(unsigned __int8)v26]
      ^ dword_103B9C10[HIBYTE(v26)]
      ^ dword_103BA810[BYTE1(v26)]
      ^ dword_103BA410[BYTE2(v26)];
  v30 = v29
      ^ dword_103B9C10[(unsigned __int8)v92]
      ^ dword_103BA410[HIBYTE(v92)]
      ^ dword_103BA010[BYTE1(v92)]
      ^ dword_103BA810[BYTE2(v92)];
  v31 = v30 ^ v21;
  v32 = v30 ^ ((v29 >> 8) + (v29 << 24)) ^ v85;
  v93 = v32 ^ *(v28 - 1);
  v86 = v32;
  v33 = v31 ^ *(v28 - 2);
  v75 = v31;
  v34 = dword_103BA010[(unsigned __int8)v33]
      ^ dword_103B9C10[HIBYTE(v33)]
      ^ dword_103BA810[BYTE1(v33)]
      ^ dword_103BA410[BYTE2(v33)];
  v35 = v34
      ^ dword_103B9C10[(unsigned __int8)v93]
      ^ dword_103BA410[HIBYTE(v93)]
      ^ dword_103BA010[BYTE1(v93)]
      ^ dword_103BA810[BYTE2(v93)];
  v36 = v35 ^ ((v34 >> 8) + (v34 << 24)) ^ v27;
  v37 = v35 ^ v69;
  v94 = v36;
  if ( v28 != v82 )
  {
    do
    {
      v38 = (v86 | v28[3]) ^ v31;
      v95 = (((v37 >> 31) & (*v28 >> 31)) + 2 * (v37 & *v28)) ^ v94;
      v70 = (v95 | v28[1]) ^ v37;
      v39 = v28[4];
      v87 = (((v38 >> 31) & (v28[2] >> 31)) + 2 * (v38 & v28[2])) ^ v86;
      v76 = v95 ^ v28[5];
      v40 = dword_103BA010[(unsigned __int8)(v70 ^ v39)]
          ^ dword_103B9C10[(v70 ^ v39) >> 24]
          ^ dword_103BA810[(unsigned __int8)((unsigned __int16)(v70 ^ v39) >> 8)]
          ^ dword_103BA410[(unsigned __int8)((v70 ^ v39) >> 16)];
      v41 = v40
          ^ dword_103B9C10[(unsigned __int8)v76]
          ^ dword_103BA410[HIBYTE(v76)]
          ^ dword_103BA010[BYTE1(v76)]
          ^ dword_103BA810[BYTE2(v76)];
      v42 = v41 ^ v38;
      v43 = v42 ^ v28[6];
      v88 = v41 ^ ((v40 >> 8) + (v40 << 24)) ^ v87;
      v77 = v88 ^ v28[7];
      v44 = dword_103BA010[(unsigned __int8)v43]
          ^ dword_103B9C10[HIBYTE(v43)]
          ^ dword_103BA810[BYTE1(v43)]
          ^ dword_103BA410[BYTE2(v43)];
      v45 = v28[8];
      v46 = v44
          ^ dword_103B9C10[(unsigned __int8)v77]
          ^ dword_103BA410[HIBYTE(v77)]
          ^ dword_103BA010[BYTE1(v77)]
          ^ dword_103BA810[BYTE2(v77)];
      v47 = v46 ^ v70;
      v48 = v46 ^ ((v44 >> 8) + (v44 << 24)) ^ v95;
      v78 = v48 ^ v28[9];
      v96 = v48;
      v49 = dword_103BA010[(unsigned __int8)(v47 ^ v45)]
          ^ dword_103B9C10[(v47 ^ v45) >> 24]
          ^ dword_103BA810[(unsigned __int8)((unsigned __int16)(v47 ^ v45) >> 8)]
          ^ dword_103BA410[(unsigned __int8)((v47 ^ v45) >> 16)];
      v50 = v28[10];
      v51 = v49
          ^ dword_103B9C10[(unsigned __int8)v78]
          ^ dword_103BA410[HIBYTE(v78)]
          ^ dword_103BA010[BYTE1(v78)]
          ^ dword_103BA810[BYTE2(v78)];
      v52 = v51 ^ v42;
      v89 = v51 ^ ((v49 >> 8) + (v49 << 24)) ^ v88;
      v79 = v89 ^ v28[11];
      v53 = dword_103BA010[(unsigned __int8)(v52 ^ v50)]
          ^ dword_103B9C10[(v52 ^ v50) >> 24]
          ^ dword_103BA810[(unsigned __int8)((unsigned __int16)(v52 ^ v50) >> 8)]
          ^ dword_103BA410[(unsigned __int8)((v52 ^ v50) >> 16)];
      v54 = v53
          ^ dword_103B9C10[(unsigned __int8)v79]
          ^ dword_103BA410[HIBYTE(v79)]
          ^ dword_103BA010[BYTE1(v79)]
          ^ dword_103BA810[BYTE2(v79)];
      v55 = v54 ^ v47;
      v56 = v54 ^ ((v53 >> 8) + (v53 << 24)) ^ v96;
      v80 = v56 ^ v28[13];
      v97 = v56;
      v57 = v55 ^ v28[12];
      v58 = dword_103BA010[(unsigned __int8)v57]
          ^ dword_103B9C10[HIBYTE(v57)]
          ^ dword_103BA810[BYTE1(v57)]
          ^ dword_103BA410[BYTE2(v57)];
      v59 = v58
          ^ dword_103B9C10[(unsigned __int8)v80]
          ^ dword_103BA410[HIBYTE(v80)]
          ^ dword_103BA010[BYTE1(v80)]
          ^ dword_103BA810[BYTE2(v80)];
      v31 = v59 ^ v52;
      v60 = v31 ^ v28[14];
      v86 = v59 ^ ((v58 >> 8) + (v58 << 24)) ^ v89;
      v81 = v86 ^ v28[15];
      v28 += 16;
      v61 = dword_103BA010[(unsigned __int8)v60]
          ^ dword_103B9C10[HIBYTE(v60)]
          ^ dword_103BA810[BYTE1(v60)]
          ^ dword_103BA410[BYTE2(v60)];
      v62 = v61
          ^ dword_103B9C10[(unsigned __int8)v81]
          ^ dword_103BA410[HIBYTE(v81)]
          ^ dword_103BA010[BYTE1(v81)]
          ^ dword_103BA810[BYTE2(v81)];
      v94 = v62 ^ ((v61 >> 8) + (v61 << 24)) ^ v97;
      v37 = v62 ^ v55;
    }
    while ( v28 != v82 );
    v36 = v94;
    v75 = v31;
  }
  v63 = v28[3] ^ v36;
  v64 = v28[2] ^ v37;
  v65 = *v28 ^ v75;
  v66 = v28[1] ^ v86;
  *a4 = HIBYTE(v65);
  a4[1] = BYTE2(v65);
  a4[2] = BYTE1(v65);
  a4[3] = v65;
  a4[4] = HIBYTE(v66);
  a4[5] = BYTE2(v66);
  a4[6] = BYTE1(v66);
  a4[8] = HIBYTE(v64);
  a4[9] = BYTE2(v64);
  a4[10] = BYTE1(v64);
  a4[7] = v66;
  a4[12] = HIBYTE(v63);
  a4[13] = BYTE2(v63);
  a4[11] = v64;
  a4[14] = BYTE1(v63);
  a4[15] = v63;
  return v63 >> 8;
}
