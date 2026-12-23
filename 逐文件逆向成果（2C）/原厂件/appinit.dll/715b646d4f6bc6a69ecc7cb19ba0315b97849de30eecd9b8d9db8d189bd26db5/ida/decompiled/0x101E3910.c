unsigned int __cdecl sub_101E3910(int a1, unsigned __int8 *a2, int a3, _BYTE *a4)
{
  _DWORD *v4; // eax
  int v5; // edi
  int v6; // ebx
  unsigned int v7; // ecx
  _DWORD *v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // esi
  unsigned int v11; // ebx
  int v12; // edx
  int v13; // ebp
  int v14; // esi
  unsigned int v15; // esi
  int v16; // edx
  int v17; // edi
  unsigned int v18; // ebx
  unsigned int v19; // esi
  unsigned int v20; // ebx
  int v21; // edx
  int v22; // ebp
  int v23; // edx
  unsigned int v24; // esi
  int v25; // edx
  int v26; // edi
  unsigned int v27; // ebx
  int v28; // edi
  unsigned int v29; // esi
  int v30; // edx
  int v31; // ebp
  int v32; // edx
  unsigned int v33; // esi
  int v34; // edx
  int v35; // edi
  unsigned int v36; // ebx
  int v37; // esi
  int v38; // edx
  unsigned int v39; // ebp
  int v40; // edi
  unsigned int v41; // ebx
  unsigned int v42; // esi
  int v43; // edx
  int v44; // ebp
  unsigned int v45; // ebx
  unsigned int v46; // esi
  unsigned int v47; // ebx
  int v48; // edx
  int v49; // edi
  int v50; // edx
  unsigned int v51; // esi
  int v52; // edx
  int v53; // ebp
  unsigned int v54; // ebx
  unsigned int v55; // esi
  int v56; // edx
  int v57; // edi
  int v58; // edx
  unsigned int v59; // ebx
  unsigned int v60; // esi
  int v61; // edx
  unsigned int v62; // esi
  int v63; // edx
  unsigned int v64; // edi
  int v65; // ebx
  int v66; // edx
  int v67; // esi
  int v69; // [esp+10h] [ebp-8h]
  int v70; // [esp+10h] [ebp-8h]
  unsigned int v71; // [esp+10h] [ebp-8h]
  unsigned int v72; // [esp+10h] [ebp-8h]
  _DWORD *v73; // [esp+14h] [ebp-4h]
  int v74; // [esp+1Ch] [ebp+4h]
  int v75; // [esp+1Ch] [ebp+4h]
  unsigned int v76; // [esp+1Ch] [ebp+4h]
  unsigned int v77; // [esp+1Ch] [ebp+4h]
  int v78; // [esp+1Ch] [ebp+4h]
  int v79; // [esp+1Ch] [ebp+4h]
  int v80; // [esp+1Ch] [ebp+4h]
  int v81; // [esp+1Ch] [ebp+4h]
  unsigned int v82; // [esp+20h] [ebp+8h]
  unsigned int v83; // [esp+20h] [ebp+8h]
  unsigned int v84; // [esp+20h] [ebp+8h]
  int v85; // [esp+20h] [ebp+8h]
  unsigned int v86; // [esp+20h] [ebp+8h]
  unsigned int v87; // [esp+20h] [ebp+8h]
  unsigned int v88; // [esp+20h] [ebp+8h]
  unsigned int v89; // [esp+20h] [ebp+8h]
  int v90; // [esp+24h] [ebp+Ch]
  int v91; // [esp+24h] [ebp+Ch]
  int v92; // [esp+24h] [ebp+Ch]
  int v93; // [esp+24h] [ebp+Ch]
  int v94; // [esp+24h] [ebp+Ch]
  int v95; // [esp+24h] [ebp+Ch]
  int v96; // [esp+24h] [ebp+Ch]

  v4 = (_DWORD *)(a3 + (a1 << 6));
  v73 = (_DWORD *)(a3 + 16);
  v74 = v4[1] ^ a2[7] ^ ((a2[6] ^ ((a2[5] ^ (a2[4] << 8)) << 8)) << 8);
  v5 = *v4 ^ a2[3] ^ ((a2[2] ^ ((a2[1] ^ (*a2 << 8)) << 8)) << 8);
  v69 = v4[2] ^ a2[11] ^ ((a2[10] ^ ((a2[9] ^ (a2[8] << 8)) << 8)) << 8);
  v6 = v4[3] ^ a2[15] ^ ((a2[14] ^ ((a2[13] ^ (a2[12] << 8)) << 8)) << 8);
  v7 = v74 ^ *(v4 - 1);
  v8 = v4 - 12;
  v90 = v6;
  v9 = v5 ^ v8[10];
  v10 = dword_103BA010[(unsigned __int8)v9]
      ^ dword_103B9C10[HIBYTE(v9)]
      ^ dword_103BA810[BYTE1(v9)]
      ^ dword_103BA410[BYTE2(v9)];
  v11 = v8[8];
  v12 = v10
      ^ dword_103B9C10[(unsigned __int8)v7]
      ^ dword_103BA410[HIBYTE(v7)]
      ^ dword_103BA010[BYTE1(v7)]
      ^ dword_103BA810[BYTE2(v7)];
  v13 = v12 ^ v69;
  v14 = v12 ^ ((v10 >> 8) + (v10 << 24)) ^ v90;
  v82 = v14 ^ v8[9];
  v91 = v14;
  v15 = dword_103BA010[(unsigned __int8)(v12 ^ v69 ^ v11)]
      ^ dword_103B9C10[(v12 ^ v69 ^ v11) >> 24]
      ^ dword_103BA810[(unsigned __int8)((unsigned __int16)(v12 ^ v69 ^ v11) >> 8)]
      ^ dword_103BA410[(unsigned __int8)((v12 ^ v69 ^ v11) >> 16)];
  v16 = v15
      ^ dword_103B9C10[(unsigned __int8)v82]
      ^ dword_103BA410[HIBYTE(v82)]
      ^ dword_103BA010[BYTE1(v82)]
      ^ dword_103BA810[BYTE2(v82)];
  v17 = v16 ^ v5;
  v18 = v17 ^ v8[6];
  v75 = v16 ^ ((v15 >> 8) + (v15 << 24)) ^ v74;
  v83 = v75 ^ v8[7];
  v19 = dword_103BA010[(unsigned __int8)v18]
      ^ dword_103B9C10[HIBYTE(v18)]
      ^ dword_103BA810[BYTE1(v18)]
      ^ dword_103BA410[BYTE2(v18)];
  v20 = v8[4];
  v21 = v19
      ^ dword_103B9C10[(unsigned __int8)v83]
      ^ dword_103BA410[HIBYTE(v83)]
      ^ dword_103BA010[BYTE1(v83)]
      ^ dword_103BA810[BYTE2(v83)];
  v22 = v21 ^ v13;
  v23 = v21 ^ ((v19 >> 8) + (v19 << 24)) ^ v91;
  v84 = v23 ^ v8[5];
  v92 = v23;
  v24 = dword_103BA010[(unsigned __int8)(v22 ^ v20)]
      ^ dword_103B9C10[(v22 ^ v20) >> 24]
      ^ dword_103BA810[(unsigned __int8)((unsigned __int16)(v22 ^ v20) >> 8)]
      ^ dword_103BA410[(unsigned __int8)((v22 ^ v20) >> 16)];
  v25 = v24
      ^ dword_103B9C10[(unsigned __int8)v84]
      ^ dword_103BA410[HIBYTE(v84)]
      ^ dword_103BA010[BYTE1(v84)]
      ^ dword_103BA810[BYTE2(v84)];
  v26 = v25 ^ v17;
  v27 = v26 ^ v8[2];
  v85 = v26;
  v28 = v25 ^ ((v24 >> 8) + (v24 << 24)) ^ v75;
  v76 = v28 ^ v8[3];
  v29 = dword_103BA010[(unsigned __int8)v27]
      ^ dword_103B9C10[HIBYTE(v27)]
      ^ dword_103BA810[BYTE1(v27)]
      ^ dword_103BA410[BYTE2(v27)];
  v30 = v29
      ^ dword_103B9C10[(unsigned __int8)v76]
      ^ dword_103BA410[HIBYTE(v76)]
      ^ dword_103BA010[BYTE1(v76)]
      ^ dword_103BA810[BYTE2(v76)];
  v31 = v30 ^ v22;
  v32 = v30 ^ ((v29 >> 8) + (v29 << 24)) ^ v92;
  v77 = v32 ^ v8[1];
  v93 = v32;
  v70 = v31;
  v33 = dword_103BA010[(unsigned __int8)(v31 ^ *(_BYTE *)v8)]
      ^ dword_103B9C10[((unsigned int)v31 ^ *v8) >> 24]
      ^ dword_103BA810[(unsigned __int8)((unsigned __int16)(v31 ^ *(_WORD *)v8) >> 8)]
      ^ dword_103BA410[(unsigned __int8)(((unsigned int)v31 ^ *v8) >> 16)];
  v34 = v33
      ^ dword_103B9C10[(unsigned __int8)v77]
      ^ dword_103BA410[HIBYTE(v77)]
      ^ dword_103BA010[BYTE1(v77)]
      ^ dword_103BA810[BYTE2(v77)];
  v35 = v34 ^ ((v33 >> 8) + (v33 << 24)) ^ v28;
  v36 = v34 ^ v85;
  v78 = v35;
  if ( v8 != v73 )
  {
    do
    {
      v37 = v36 & *(v8 - 2);
      v38 = (v36 >> 31) & (*(v8 - 2) >> 31);
      v8 -= 16;
      v39 = (v93 | v8[13]) ^ v31;
      v79 = (v38 + 2 * v37) ^ v78;
      v40 = (v79 | v8[15]) ^ v36;
      v41 = v8[10];
      v94 = (((v39 >> 31) & (v8[12] >> 31)) + 2 * (v39 & v8[12])) ^ v93;
      v86 = v79 ^ v8[11];
      v42 = dword_103BA010[(unsigned __int8)(v40 ^ v41)]
          ^ dword_103B9C10[(v40 ^ v41) >> 24]
          ^ dword_103BA810[(unsigned __int8)((unsigned __int16)(v40 ^ v41) >> 8)]
          ^ dword_103BA410[(unsigned __int8)((v40 ^ v41) >> 16)];
      v43 = v42
          ^ dword_103B9C10[(unsigned __int8)v86]
          ^ dword_103BA410[HIBYTE(v86)]
          ^ dword_103BA010[BYTE1(v86)]
          ^ dword_103BA810[BYTE2(v86)];
      v44 = v43 ^ v39;
      v45 = v44 ^ v8[8];
      v95 = v43 ^ ((v42 >> 8) + (v42 << 24)) ^ v94;
      v87 = v95 ^ v8[9];
      v46 = dword_103BA010[(unsigned __int8)v45]
          ^ dword_103B9C10[HIBYTE(v45)]
          ^ dword_103BA810[BYTE1(v45)]
          ^ dword_103BA410[BYTE2(v45)];
      v47 = v8[6];
      v48 = v46
          ^ dword_103B9C10[(unsigned __int8)v87]
          ^ dword_103BA410[HIBYTE(v87)]
          ^ dword_103BA010[BYTE1(v87)]
          ^ dword_103BA810[BYTE2(v87)];
      v49 = v48 ^ v40;
      v50 = v48 ^ ((v46 >> 8) + (v46 << 24)) ^ v79;
      v88 = v50 ^ v8[7];
      v80 = v50;
      v51 = dword_103BA010[(unsigned __int8)(v49 ^ v47)]
          ^ dword_103B9C10[(v49 ^ v47) >> 24]
          ^ dword_103BA810[(unsigned __int8)((unsigned __int16)(v49 ^ v47) >> 8)]
          ^ dword_103BA410[(unsigned __int8)((v49 ^ v47) >> 16)];
      v52 = v51
          ^ dword_103B9C10[(unsigned __int8)v88]
          ^ dword_103BA410[HIBYTE(v88)]
          ^ dword_103BA010[BYTE1(v88)]
          ^ dword_103BA810[BYTE2(v88)];
      v53 = v52 ^ v44;
      v54 = v53 ^ v8[4];
      v96 = v52 ^ ((v51 >> 8) + (v51 << 24)) ^ v95;
      v89 = v96 ^ v8[5];
      v55 = dword_103BA010[(unsigned __int8)v54]
          ^ dword_103B9C10[HIBYTE(v54)]
          ^ dword_103BA810[BYTE1(v54)]
          ^ dword_103BA410[BYTE2(v54)];
      v56 = v55
          ^ dword_103B9C10[(unsigned __int8)v89]
          ^ dword_103BA410[HIBYTE(v89)]
          ^ dword_103BA010[BYTE1(v89)]
          ^ dword_103BA810[BYTE2(v89)];
      v57 = v56 ^ v49;
      v58 = v56 ^ ((v55 >> 8) + (v55 << 24)) ^ v80;
      v71 = v58 ^ v8[3];
      v81 = v58;
      v59 = v57 ^ v8[2];
      v60 = dword_103BA010[(unsigned __int8)v59]
          ^ dword_103B9C10[HIBYTE(v59)]
          ^ dword_103BA810[BYTE1(v59)]
          ^ dword_103BA410[BYTE2(v59)];
      v61 = v60
          ^ dword_103B9C10[(unsigned __int8)v71]
          ^ dword_103BA410[HIBYTE(v71)]
          ^ dword_103BA010[BYTE1(v71)]
          ^ dword_103BA810[BYTE2(v71)];
      v31 = v61 ^ v53;
      v93 = v61 ^ ((v60 >> 8) + (v60 << 24)) ^ v96;
      v72 = v93 ^ v8[1];
      v62 = dword_103BA010[(unsigned __int8)(v31 ^ *v8)]
          ^ dword_103B9C10[((unsigned int)v31 ^ *v8) >> 24]
          ^ dword_103BA810[(unsigned __int8)((unsigned __int16)(v31 ^ *v8) >> 8)]
          ^ dword_103BA410[(unsigned __int8)(((unsigned int)v31 ^ *v8) >> 16)];
      v63 = v62
          ^ dword_103B9C10[(unsigned __int8)v72]
          ^ dword_103BA410[HIBYTE(v72)]
          ^ dword_103BA010[BYTE1(v72)]
          ^ dword_103BA810[BYTE2(v72)];
      v78 = v63 ^ ((v62 >> 8) + (v62 << 24)) ^ v81;
      v36 = v63 ^ v57;
    }
    while ( v8 != v73 );
    v35 = v78;
    v70 = v31;
  }
  v64 = *(v8 - 1) ^ v35;
  v65 = *(v8 - 2) ^ v36;
  v66 = *(v8 - 4) ^ v70;
  v67 = *(v8 - 3) ^ v93;
  *a4 = HIBYTE(v66);
  a4[1] = BYTE2(v66);
  a4[2] = BYTE1(v66);
  a4[3] = v66;
  a4[4] = HIBYTE(v67);
  a4[5] = BYTE2(v67);
  a4[6] = BYTE1(v67);
  a4[8] = HIBYTE(v65);
  a4[9] = BYTE2(v65);
  a4[10] = BYTE1(v65);
  a4[7] = v67;
  a4[12] = HIBYTE(v64);
  a4[13] = BYTE2(v64);
  a4[11] = v65;
  a4[14] = BYTE1(v64);
  a4[15] = v64;
  return v64 >> 8;
}
