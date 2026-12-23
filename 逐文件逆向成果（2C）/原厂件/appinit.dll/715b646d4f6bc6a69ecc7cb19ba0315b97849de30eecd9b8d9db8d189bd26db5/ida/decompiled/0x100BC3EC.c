int __cdecl sub_100BC3EC(_DWORD *a1, int *a2)
{
  int v3; // ebx
  int v4; // ebp
  int v5; // edi
  int v6; // esi
  int v7; // edi
  int v8; // ebx
  int v9; // ebp
  int v10; // esi
  int v11; // edi
  int v12; // ebx
  int v13; // ebp
  int v14; // esi
  int v15; // edi
  int v16; // ebx
  int v17; // ebp
  int v18; // esi
  int v19; // edi
  int v20; // ebx
  int v21; // esi
  int v22; // edi
  int v23; // ebx
  int v24; // ebp
  int v25; // esi
  int v26; // edi
  int v27; // ebx
  int v28; // ebp
  int v29; // esi
  int v30; // edi
  int v31; // ebx
  int v32; // ebp
  int v33; // esi
  int v34; // edi
  int v35; // ebx
  int v36; // edx
  int v37; // esi
  int v38; // edi
  int v39; // ebx
  int v40; // edx
  int v41; // esi
  int v42; // edi
  int v43; // ebx
  int v44; // edx
  int v45; // ebp
  int v46; // ebx
  int v47; // esi
  int result; // eax
  int v49; // edi
  int v50; // edx
  int v51; // [esp+10h] [ebp-40h]
  int v52; // [esp+14h] [ebp-3Ch]
  int v53; // [esp+18h] [ebp-38h]
  int v54; // [esp+1Ch] [ebp-34h]
  int v55; // [esp+20h] [ebp-30h]
  int v56; // [esp+24h] [ebp-2Ch]
  int v57; // [esp+28h] [ebp-28h]
  int v58; // [esp+2Ch] [ebp-24h]
  int v59; // [esp+30h] [ebp-20h]
  int v60; // [esp+34h] [ebp-1Ch]
  int v61; // [esp+38h] [ebp-18h]
  int v62; // [esp+3Ch] [ebp-14h]
  int v63; // [esp+40h] [ebp-10h]
  int v64; // [esp+44h] [ebp-Ch]
  int v65; // [esp+48h] [ebp-8h]
  int v66; // [esp+4Ch] [ebp-4h]
  int v67; // [esp+58h] [ebp+8h]
  int v68; // [esp+58h] [ebp+8h]
  int v69; // [esp+58h] [ebp+8h]
  int v70; // [esp+58h] [ebp+8h]

  v3 = a1[2];
  v4 = a1[1];
  v5 = a1[3];
  v51 = *a2;
  v6 = __ROL4__(*a1 + *a2 + (v4 & v3 | v5 & ~v4), 3);
  v58 = a2[1];
  v7 = __ROL4__(v58 + (v6 & v4 | v3 & ~v6) + v5, 7);
  v54 = a2[2];
  v8 = __ROL4__(v54 + (v6 & v7 | v4 & ~v7) + v3, 11);
  v62 = a2[3];
  v9 = __ROR4__(v62 + (v8 & v7 | v6 & ~v8) + v4, 13);
  v53 = a2[4];
  v10 = __ROL4__(v53 + (v9 & v8 | v7 & ~v9) + v6, 3);
  v60 = a2[5];
  v11 = __ROL4__(v60 + (v10 & v9 | v8 & ~v10) + v7, 7);
  v56 = a2[6];
  v12 = __ROL4__(v56 + (v10 & v11 | v9 & ~v11) + v8, 11);
  v64 = a2[7];
  v13 = __ROR4__(v64 + (v12 & v11 | v10 & ~v12) + v9, 13);
  v52 = a2[8];
  v14 = __ROL4__(v52 + (v13 & v12 | v11 & ~v13) + v10, 3);
  v59 = a2[9];
  v15 = __ROL4__(v59 + (v14 & v13 | v12 & ~v14) + v11, 7);
  v55 = a2[10];
  v16 = __ROL4__(v55 + (v14 & v15 | v13 & ~v15) + v12, 11);
  v63 = a2[11];
  v67 = __ROR4__(v63 + (v16 & v15 | v14 & ~v16) + v13, 13);
  v17 = a2[12];
  v18 = __ROL4__(v17 + (v67 & v16 | v15 & ~v67) + v14, 3);
  v61 = a2[13];
  v66 = v17;
  v19 = __ROL4__(v61 + (v18 & v67 | v16 & ~v18) + v15, 7);
  v57 = a2[14];
  v20 = __ROL4__(v57 + (v18 & v19 | v67 & ~v19) + v16, 11);
  v65 = a2[15];
  v68 = __ROR4__(v65 + (v20 & v19 | v18 & ~v20) + v67, 13);
  v21 = __ROL4__(v51 + (v68 & v20 | v19 & (v68 | v20)) + 1518500249 + v18, 3);
  v22 = __ROL4__(v53 + (v21 & v68 | v20 & (v21 | v68)) + 1518500249 + v19, 5);
  v23 = __ROL4__(v52 + (v21 & v68 | v22 & (v21 | v68)) + 1518500249 + v20, 9);
  v24 = __ROL4__(v68 + 1518500249 + (v21 & v23 | v22 & (v21 | v23)) + v17, 13);
  v25 = __ROL4__(v58 + (v24 & v23 | v22 & (v24 | v23)) + 1518500249 + v21, 3);
  v26 = __ROL4__(v60 + (v25 & v24 | v23 & (v25 | v24)) + 1518500249 + v22, 5);
  v27 = __ROL4__(v59 + (v25 & v24 | v26 & (v25 | v24)) + 1518500249 + v23, 9);
  v28 = __ROL4__(v61 + (v25 & v27 | v26 & (v25 | v27)) + 1518500249 + v24, 13);
  v29 = __ROL4__(v54 + (v28 & v27 | v26 & (v28 | v27)) + 1518500249 + v25, 3);
  v30 = __ROL4__(v56 + (v29 & v28 | v27 & (v29 | v28)) + 1518500249 + v26, 5);
  v31 = __ROL4__(v55 + (v29 & v28 | v30 & (v29 | v28)) + 1518500249 + v27, 9);
  v69 = __ROL4__(v57 + (v29 & v31 | v30 & (v29 | v31)) + v28 + 1518500249, 13);
  v32 = __ROL4__(v29 + 1518500249 + v62 + (v69 & v31 | v30 & (v69 | v31)), 3);
  v33 = __ROL4__(v30 + 1518500249 + v64 + (v32 & v69 | v31 & (v32 | v69)), 5);
  v34 = __ROL4__(v31 + v63 + (v32 & v69 | v33 & (v32 | v69)) + 1518500249, 9);
  v35 = __ROL4__(v69 + 1518500249 + v65 + (v32 & v34 | v33 & (v32 | v34)), 13);
  v36 = __ROL4__(v32 + v51 + (v35 ^ v34 ^ v33) + 1859775393, 3);
  v37 = __ROL4__(v52 + (v36 ^ v35 ^ v34) + 1859775393 + v33, 9);
  v38 = __ROL4__(v53 + (v36 ^ v35 ^ v37) + 1859775393 + v34, 11);
  v39 = __ROL4__(v66 + (v36 ^ v38 ^ v37) + 1859775393 + v35, 15);
  v40 = __ROL4__(v54 + (v39 ^ v38 ^ v37) + 1859775393 + v36, 3);
  v41 = __ROL4__(v55 + (v40 ^ v39 ^ v38) + 1859775393 + v37, 9);
  v42 = __ROL4__(v56 + (v40 ^ v39 ^ v41) + 1859775393 + v38, 11);
  v43 = __ROL4__(v57 + (v40 ^ v42 ^ v41) + 1859775393 + v39, 15);
  v44 = __ROL4__(v58 + (v43 ^ v42 ^ v41) + 1859775393 + v40, 3);
  v45 = __ROL4__(v41 + 1859775393 + v59 + (v44 ^ v43 ^ v42), 9);
  v70 = __ROL4__(v60 + (v44 ^ v43 ^ v45) + 1859775393 + v42, 11);
  v46 = __ROL4__(v61 + (v44 ^ v70 ^ v45) + 1859775393 + v43, 15);
  v47 = __ROL4__(v44 + v62 + (v46 ^ v70 ^ v45) + 1859775393, 3);
  result = v63 + (v47 ^ v46 ^ v70);
  v49 = __ROL4__(result + v45 + 1859775393, 9);
  v50 = __ROL4__(v70 + 1859775393 + v64 + (v47 ^ v46 ^ v49), 11);
  *a1 += v47;
  a1[1] += __ROL4__(v46 + 1859775393 + v65 + (v47 ^ v50 ^ v49), 15);
  a1[2] += v50;
  a1[3] += v49;
  return result;
}
