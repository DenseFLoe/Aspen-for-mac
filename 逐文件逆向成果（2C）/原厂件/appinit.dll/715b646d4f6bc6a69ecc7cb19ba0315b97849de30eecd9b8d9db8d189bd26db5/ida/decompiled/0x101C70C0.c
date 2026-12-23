unsigned __int16 *__cdecl sub_101C70C0(int *a1, unsigned __int16 *a2, int a3)
{
  unsigned __int16 *result; // eax
  int v4; // ebp
  int v5; // edi
  int v6; // edx
  int v7; // ecx
  int v8; // esi
  int v9; // ebp
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // ebx
  int v14; // edx
  int v15; // edi
  int v16; // ebx
  int v17; // ebp
  int v18; // esi
  int v19; // ecx
  int v20; // edi
  int v21; // esi
  int v22; // ebx
  int v23; // ebp
  int v24; // edi
  int v25; // ecx
  int v26; // ebx
  int v27; // ebp
  int v28; // edi
  int v29; // ebx
  int v30; // ebp
  int v31; // esi
  int v32; // edi
  int v33; // ebx
  int v34; // ebp
  int v35; // esi
  int v36; // edi
  int v37; // ebx
  int v38; // ebp
  int v39; // esi
  int v40; // edi
  int v41; // ecx
  int v42; // ebx
  int v43; // esi
  int v44; // edi
  int v45; // edx
  int v46; // ecx
  int v47; // [esp+8h] [ebp-58h]
  int v48; // [esp+8h] [ebp-58h]
  int v49; // [esp+8h] [ebp-58h]
  int v50; // [esp+8h] [ebp-58h]
  int v51; // [esp+Ch] [ebp-54h]
  int v52; // [esp+Ch] [ebp-54h]
  int v53; // [esp+Ch] [ebp-54h]
  int v54; // [esp+10h] [ebp-50h]
  int v55; // [esp+10h] [ebp-50h]
  int v56; // [esp+14h] [ebp-4Ch]
  int v57; // [esp+18h] [ebp-48h]
  int v58; // [esp+1Ch] [ebp-44h]
  int v59; // [esp+20h] [ebp-40h]
  int v60; // [esp+24h] [ebp-3Ch]
  int v61; // [esp+28h] [ebp-38h]
  int v62; // [esp+2Ch] [ebp-34h]
  int v63; // [esp+30h] [ebp-30h]
  int v64; // [esp+34h] [ebp-2Ch]
  int v65; // [esp+38h] [ebp-28h]
  int v66; // [esp+3Ch] [ebp-24h]
  int v67; // [esp+40h] [ebp-20h]
  int v68; // [esp+44h] [ebp-1Ch]
  int v69; // [esp+48h] [ebp-18h]
  int v70; // [esp+4Ch] [ebp-14h]
  int v71; // [esp+50h] [ebp-10h]
  int v72; // [esp+54h] [ebp-Ch]
  int v73; // [esp+58h] [ebp-8h]
  int v74; // [esp+5Ch] [ebp-4h]
  int v75; // [esp+68h] [ebp+8h]
  int v76; // [esp+68h] [ebp+8h]
  int v77; // [esp+68h] [ebp+8h]
  int v78; // [esp+68h] [ebp+8h]
  int v79; // [esp+68h] [ebp+8h]
  int v80; // [esp+68h] [ebp+8h]
  int v81; // [esp+6Ch] [ebp+Ch]

  result = a2;
  v4 = a1[2];
  v5 = a1[1];
  v75 = *a1;
  v6 = a1[3];
  v7 = a3;
  v47 = v6;
  if ( a3 != 0 )
  {
    v70 = a1[1];
    v71 = a1[2];
    v72 = a1[3];
    do
    {
      v81 = v7 - 1;
      v8 = (*((unsigned __int8 *)result + 3) << 24) | (*((unsigned __int8 *)result + 2) << 16) | *result;
      v76 = __ROL4__(v8 + (v6 ^ v5 & (v4 ^ v6)) + v75, 3);
      v62 = (*((unsigned __int8 *)result + 7) << 24) | (*((unsigned __int8 *)result + 6) << 16) | result[2];
      v48 = __ROL4__(v62 + (v4 ^ v76 & (v5 ^ v4)) + v47, 7);
      v58 = (*((unsigned __int8 *)result + 11) << 24)
          | (*((unsigned __int8 *)result + 10) << 16)
          | (*((unsigned __int8 *)result + 9) << 8)
          | *((unsigned __int8 *)result + 8);
      v73 = v8;
      v9 = __ROL4__(v58 + (v5 ^ v48 & (v76 ^ v5)) + v4, 11);
      v66 = (*((unsigned __int8 *)result + 15) << 24)
          | (*((unsigned __int8 *)result + 14) << 16)
          | (*((unsigned __int8 *)result + 13) << 8)
          | *((unsigned __int8 *)result + 12);
      v56 = (*((unsigned __int8 *)result + 19) << 24) | (*((unsigned __int8 *)result + 18) << 16) | result[8];
      v10 = __ROR4__(v66 + (v76 ^ v9 & (v76 ^ v48)) + v5, 13);
      v64 = (*((unsigned __int8 *)result + 23) << 24) | (*((unsigned __int8 *)result + 22) << 16) | result[10];
      v77 = __ROL4__(v56 + (v48 ^ v10 & (v9 ^ v48)) + v76, 3);
      v60 = (*((unsigned __int8 *)result + 27) << 24)
          | (*((unsigned __int8 *)result + 26) << 16)
          | (*((unsigned __int8 *)result + 25) << 8)
          | *((unsigned __int8 *)result + 24);
      v49 = __ROL4__(v64 + (v9 ^ v77 & (v10 ^ v9)) + v48, 7);
      v68 = (*((unsigned __int8 *)result + 31) << 24)
          | (*((unsigned __int8 *)result + 30) << 16)
          | (*((unsigned __int8 *)result + 29) << 8)
          | *((unsigned __int8 *)result + 28);
      v51 = __ROL4__(v60 + (v10 ^ v49 & (v77 ^ v10)) + v9, 11);
      v74 = (*((unsigned __int8 *)result + 35) << 24)
          | (*((unsigned __int8 *)result + 34) << 16)
          | (*((unsigned __int8 *)result + 33) << 8)
          | *((unsigned __int8 *)result + 32);
      v11 = __ROR4__(v68 + (v77 ^ v51 & (v77 ^ v49)) + v10, 13);
      v63 = (*((unsigned __int8 *)result + 39) << 24) | (*((unsigned __int8 *)result + 38) << 16) | result[18];
      v78 = __ROL4__(v74 + (v49 ^ v11 & (v51 ^ v49)) + v77, 3);
      v59 = (*((unsigned __int8 *)result + 43) << 24)
          | (*((unsigned __int8 *)result + 42) << 16)
          | (*((unsigned __int8 *)result + 41) << 8)
          | *((unsigned __int8 *)result + 40);
      v50 = __ROL4__(v63 + (v51 ^ v78 & (v11 ^ v51)) + v49, 7);
      v67 = (*((unsigned __int8 *)result + 47) << 24)
          | (*((unsigned __int8 *)result + 46) << 16)
          | (*((unsigned __int8 *)result + 45) << 8)
          | *((unsigned __int8 *)result + 44);
      v52 = __ROL4__(v59 + (v11 ^ v50 & (v78 ^ v11)) + v51, 11);
      v57 = (*((unsigned __int8 *)result + 51) << 24)
          | (*((unsigned __int8 *)result + 50) << 16)
          | (*((unsigned __int8 *)result + 49) << 8)
          | *((unsigned __int8 *)result + 48);
      v12 = __ROR4__(v67 + (v78 ^ v52 & (v78 ^ v50)) + v11, 13);
      v65 = (*((unsigned __int8 *)result + 55) << 24) | (*((unsigned __int8 *)result + 54) << 16) | result[26];
      result += 32;
      v79 = __ROL4__(v57 + (v50 ^ v12 & (v52 ^ v50)) + v78, 3);
      v61 = (*((unsigned __int8 *)result - 5) << 24)
          | (*((unsigned __int8 *)result - 6) << 16)
          | (*((unsigned __int8 *)result - 7) << 8)
          | *((unsigned __int8 *)result - 8);
      v13 = __ROL4__(v65 + (v52 ^ v79 & (v12 ^ v52)) + v50, 7);
      v69 = (*((unsigned __int8 *)result - 1) << 24)
          | (*((unsigned __int8 *)result - 2) << 16)
          | (*((unsigned __int8 *)result - 3) << 8)
          | *((unsigned __int8 *)result - 4);
      v14 = __ROL4__(v61 + (v12 ^ v13 & (v79 ^ v12)) + v52, 11);
      v54 = __ROR4__(v69 + (v79 ^ v14 & (v79 ^ v13)) + v12, 13);
      v15 = __ROL4__(v79 + 1518500249 + v8 + (v13 & (v54 | v14) | v14 & v54), 3);
      v16 = __ROL4__(v56 + (v15 & v54 | v14 & (v15 | v54)) + v13 + 1518500249, 5);
      v17 = __ROL4__(v14 + 1518500249 + (v15 & v54 | v16 & (v15 | v54)) + v74, 9);
      v18 = __ROL4__(v54 + 1518500249 + v57 + (v15 & v17 | v16 & (v15 | v17)), 13);
      v19 = __ROL4__(v15 + 1518500249 + v62 + (v16 & (v18 | v17) | v18 & v17), 3);
      v20 = v18;
      v21 = v19 | v18;
      v22 = __ROL4__(v64 + (v19 & v20 | v17 & v21) + 1518500249 + v16, 5);
      v23 = __ROL4__(v63 + (v19 & v20 | v22 & v21) + 1518500249 + v17, 9);
      v24 = __ROL4__(v65 + (v19 & v23 | v22 & (v19 | v23)) + v20 + 1518500249, 13);
      v25 = __ROL4__(v19 + 1518500249 + v58 + (v22 & (v24 | v23) | v24 & v23), 3);
      v26 = __ROL4__(v60 + (v25 & v24 | v23 & (v25 | v24)) + 1518500249 + v22, 5);
      v80 = __ROL4__(v59 + (v25 & v24 | v26 & (v25 | v24)) + 1518500249 + v23, 9);
      v55 = __ROL4__(v61 + (v25 & v80 | v26 & (v25 | v80)) + 1518500249 + v24, 13);
      v27 = __ROL4__(v25 + 1518500249 + v66 + (v26 & (v55 | v80) | v55 & v80), 3);
      v28 = __ROL4__(v26 + 1518500249 + v68 + (v27 & v55 | v80 & (v27 | v55)), 5);
      v29 = __ROL4__(v67 + (v27 & v55 | v28 & (v27 | v55)) + v80 + 1518500249, 9);
      v53 = v27;
      v30 = __ROL4__(v55 + 1518500249 + v69 + (v28 & (v27 | v29) | v29 & v27), 13);
      v31 = __ROL4__(v53 + 1859775393 + v73 + (v30 ^ v29 ^ v28), 3);
      v32 = __ROL4__(v74 + (v31 ^ v30 ^ v29) + 1859775393 + v28, 9);
      v33 = __ROL4__(v56 + (v31 ^ v30 ^ v32) + 1859775393 + v29, 11);
      v34 = __ROL4__(v57 + (v31 ^ v33 ^ v32) + 1859775393 + v30, 15);
      v35 = __ROL4__(v58 + (v34 ^ v33 ^ v32) + 1859775393 + v31, 3);
      v36 = __ROL4__(v59 + (v35 ^ v34 ^ v33) + 1859775393 + v32, 9);
      v37 = __ROL4__(v60 + (v35 ^ v34 ^ v36) + 1859775393 + v33, 11);
      v38 = __ROL4__(v61 + (v35 ^ v37 ^ v36) + 1859775393 + v34, 15);
      v39 = __ROL4__(v62 + (v38 ^ v37 ^ v36) + 1859775393 + v35, 3);
      v40 = __ROL4__(v63 + (v39 ^ v38 ^ v37) + 1859775393 + v36, 9);
      v41 = __ROL4__(v37 + 1859775393 + v64 + (v39 ^ v38 ^ v40), 11);
      v42 = __ROL4__(v65 + (v39 ^ v41 ^ v40) + v38 + 1859775393, 15);
      v43 = __ROL4__(v66 + (v42 ^ v41 ^ v40) + 1859775393 + v39, 3);
      v44 = __ROL4__(v67 + (v43 ^ v42 ^ v41) + 1859775393 + v40, 9);
      v45 = __ROL4__(v68 + (v43 ^ v42 ^ v44) + v41 + 1859775393, 11);
      *a1 += v43;
      v75 = *a1;
      v71 += v45;
      a1[2] = v71;
      v70 += __ROL4__(v42 + 1859775393 + v69 + (v43 ^ v45 ^ v44), 15);
      a1[1] = v70;
      v4 = v71;
      v46 = v44 + v72;
      v5 = v70;
      v72 = v46;
      v6 = v46;
      v47 = v46;
      a1[3] = v46;
      v7 = v81;
    }
    while ( v81 != 0 );
  }
  return result;
}
