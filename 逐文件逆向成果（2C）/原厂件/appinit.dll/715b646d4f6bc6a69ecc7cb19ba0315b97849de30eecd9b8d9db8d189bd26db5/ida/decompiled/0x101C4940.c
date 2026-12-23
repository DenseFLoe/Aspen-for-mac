int __cdecl sub_101C4940(unsigned __int8 *a1, int *a2)
{
  unsigned int v2; // ebp
  unsigned int v3; // esi
  int v4; // edi
  int v5; // eax
  unsigned int v6; // edi
  unsigned int v7; // ecx
  unsigned int v8; // ebp
  unsigned int v9; // eax
  unsigned int v10; // edi
  unsigned int v11; // esi
  unsigned int v12; // ebp
  int v13; // ecx
  int v14; // edi
  unsigned int v15; // ebp
  unsigned int v16; // ecx
  int v17; // esi
  unsigned int v18; // edi
  unsigned int v19; // edi
  unsigned int v20; // ecx
  unsigned int v21; // ebp
  unsigned int v22; // esi
  unsigned int v23; // esi
  unsigned int v24; // edi
  unsigned int v25; // edi
  unsigned int v26; // ebp
  unsigned int v27; // edi
  unsigned int v28; // ebx
  int v29; // esi
  int v30; // ebp
  unsigned int v31; // edx
  unsigned int v32; // ebx
  unsigned int v34; // [esp+10h] [ebp-8h]
  unsigned int v35; // [esp+10h] [ebp-8h]
  unsigned int v36; // [esp+14h] [ebp-4h]
  unsigned int v37; // [esp+14h] [ebp-4h]
  unsigned int v38; // [esp+14h] [ebp-4h]
  unsigned int v39; // [esp+14h] [ebp-4h]
  unsigned int v40; // [esp+1Ch] [ebp+4h]
  unsigned int v41; // [esp+1Ch] [ebp+4h]
  unsigned int v42; // [esp+1Ch] [ebp+4h]
  int v43; // [esp+1Ch] [ebp+4h]
  unsigned int v44; // [esp+1Ch] [ebp+4h]
  unsigned int v45; // [esp+1Ch] [ebp+4h]

  v2 = a1[3] | ((a1[2] | ((a1[1] | (*a1 << 8)) << 8)) << 8);
  v3 = a1[7] | ((a1[6] | ((a1[5] | (a1[4] << 8)) << 8)) << 8);
  v4 = a1[14] | ((a1[13] | (a1[12] << 8)) << 8);
  v5 = a1[15];
  v40 = a1[11] | ((a1[10] | ((a1[9] | (a1[8] << 8)) << 8)) << 8);
  v6 = v5 | (v4 << 8);
  *a2 = dword_103B6568[(unsigned __int8)(v2 + v40 + 71)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v2 + v40 - 31161) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((v2 + v40 + 1640531527) >> 16)]
      ^ dword_103B7168[(v2 + v40 + 1640531527) >> 24];
  a2[1] = dword_103B6568[(unsigned __int8)(v3 - v6 - 71)]
        ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v3 - v6 + 31161) >> 8)]
        ^ dword_103B6D68[(unsigned __int8)((v3 - v6 - 1640531527) >> 16)]
        ^ dword_103B7168[(v3 - v6 - 1640531527) >> 24];
  v7 = (v2 >> 8) ^ (v3 << 24);
  v8 = (v3 >> 8) ^ (v2 << 24);
  a2[2] = dword_103B6568[(unsigned __int8)(v7 + v40 - 115)]
        ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v7 + v40 + 3213) >> 8)]
        ^ dword_103B6D68[(unsigned __int8)((v7 + v40 - 1013904243) >> 16)]
        ^ dword_103B7168[(v7 + v40 - 1013904243) >> 24];
  a2[3] = dword_103B6568[(unsigned __int8)(v8 - v6 + 115)]
        ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v8 - v6 - 3213) >> 8)]
        ^ dword_103B6D68[(unsigned __int8)((v8 - v6 + 1013904243) >> 16)]
        ^ dword_103B7168[(v8 - v6 + 1013904243) >> 24];
  v9 = (v6 << 8) ^ HIBYTE(v40);
  v10 = (v40 << 8) ^ HIBYTE(v6);
  a2[4] = dword_103B6568[(unsigned __int8)(v10 + v7 + 26)]
        ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v10 + v7 + 6426) >> 8)]
        ^ dword_103B6D68[(unsigned __int8)((v10 + v7 - 2027808486) >> 16)]
        ^ dword_103B7168[(v10 + v7 - 2027808486) >> 24];
  a2[5] = dword_103B6568[(unsigned __int8)(v8 - v9 - 26)]
        ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v8 - v9 - 6426) >> 8)]
        ^ dword_103B6D68[(unsigned __int8)((v8 - v9 + 2027808486) >> 16)]
        ^ dword_103B7168[(v8 - v9 + 2027808486) >> 24];
  v11 = (v8 >> 8) ^ (v7 << 24);
  v12 = (v7 >> 8) ^ (v8 << 24);
  a2[6] = dword_103B6568[(unsigned __int8)(v10 + v12 + 52)]
        ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v10 + v12 + 12852) >> 8)]
        ^ dword_103B6D68[(unsigned __int8)((v10 + v12 + 239350324) >> 16)]
        ^ dword_103B7168[(v10 + v12 + 239350324) >> 24];
  a2[7] = dword_103B6568[(unsigned __int8)(v11 - v9 - 52)]
        ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v11 - v9 - 12852) >> 8)]
        ^ dword_103B6D68[(unsigned __int8)((v11 - v9 - 239350324) >> 16)]
        ^ dword_103B7168[(v11 - v9 - 239350324) >> 24];
  v13 = (v10 << 8) ^ HIBYTE(v9);
  v14 = (v9 << 8) ^ HIBYTE(v10);
  v41 = v13;
  a2[8] = dword_103B6568[(unsigned __int8)(v13 + v12 + 103)]
        ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v13 + v12 + 25703) >> 8)]
        ^ dword_103B6D68[(unsigned __int8)((v13 + v12 + 478700647) >> 16)]
        ^ dword_103B7168[(v13 + v12 + 478700647) >> 24];
  a2[9] = dword_103B6568[(unsigned __int8)(v11 - v14 - 103)]
        ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v11 - v14 - 25703) >> 8)]
        ^ dword_103B6D68[(unsigned __int8)((v11 - v14 - 478700647) >> 16)]
        ^ dword_103B7168[(v11 - v14 - 478700647) >> 24];
  v36 = (v12 >> 8) ^ (v11 << 24);
  v15 = (v11 >> 8) ^ (v12 << 24);
  a2[10] = dword_103B6568[(unsigned __int8)(v36 + v13 - 51)]
         ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v36 + v13 - 14131) >> 8)]
         ^ dword_103B6D68[(unsigned __int8)((v36 + v13 + 957401293) >> 16)]
         ^ dword_103B7168[(v36 + v13 + 957401293) >> 24];
  a2[11] = dword_103B6568[(unsigned __int8)(v15 - v14 + 51)]
         ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v15 - v14 + 14131) >> 8)]
         ^ dword_103B6D68[(unsigned __int8)((v15 - v14 - 957401293) >> 16)]
         ^ dword_103B7168[(v15 - v14 - 957401293) >> 24];
  v16 = v14;
  v17 = (v14 << 8) ^ HIBYTE(v41);
  v18 = v36;
  v42 = (v41 << 8) ^ HIBYTE(v16);
  a2[12] = dword_103B6568[(unsigned __int8)(v42 + v36 - 103)]
         ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v42 + v36 - 28263) >> 8)]
         ^ dword_103B6D68[(unsigned __int8)((v42 + v36 + 1914802585) >> 16)]
         ^ dword_103B7168[(v42 + v36 + 1914802585) >> 24];
  a2[13] = dword_103B6568[(unsigned __int8)(v15 - v17 + 103)]
         ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v15 - v17 + 28263) >> 8)]
         ^ dword_103B6D68[(unsigned __int8)((v15 - v17 - 1914802585) >> 16)]
         ^ dword_103B7168[(v15 - v17 - 1914802585) >> 24];
  v37 = (v36 >> 8) ^ (v15 << 24);
  v19 = (v15 >> 8) ^ (v18 << 24);
  a2[14] = dword_103B6568[(unsigned __int8)(v37 + v42 + 49)]
         ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v37 + v42 + 9009) >> 8)]
         ^ dword_103B6D68[(unsigned __int8)((v37 + v42 - 465362127) >> 16)]
         ^ dword_103B7168[(v37 + v42 - 465362127) >> 24];
  a2[15] = dword_103B6568[(unsigned __int8)(v19 - v17 - 49)]
         ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v19 - v17 - 9009) >> 8)]
         ^ dword_103B6D68[(unsigned __int8)((v19 - v17 + 465362127) >> 16)]
         ^ dword_103B7168[(v19 - v17 + 465362127) >> 24];
  v20 = v17;
  v21 = (v17 << 8) ^ HIBYTE(v42);
  v22 = v37;
  v43 = (v42 << 8) ^ HIBYTE(v20);
  a2[16] = dword_103B6568[(unsigned __int8)(v43 + v37 + 98)]
         ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v43 + v37 + 18018) >> 8)]
         ^ dword_103B6D68[(unsigned __int8)((v43 + v37 - 930724254) >> 16)]
         ^ dword_103B7168[(v43 + v37 - 930724254) >> 24];
  a2[17] = dword_103B6568[(unsigned __int8)(v19 - v21 - 98)]
         ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v19 - v21 - 18018) >> 8)]
         ^ dword_103B6D68[(unsigned __int8)((v19 - v21 + 930724254) >> 16)]
         ^ dword_103B7168[(v19 - v21 + 930724254) >> 24];
  v38 = (v37 >> 8) ^ (v19 << 24);
  v23 = (v19 >> 8) ^ (v22 << 24);
  v24 = v43;
  a2[18] = dword_103B6568[(unsigned __int8)(v38 + v43 - 60)]
         ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v38 + v43 - 29500) >> 8)]
         ^ dword_103B6D68[(unsigned __int8)((v38 + v43 - 1861448508) >> 16)]
         ^ dword_103B7168[(v38 + v43 - 1861448508) >> 24];
  a2[19] = dword_103B6568[(unsigned __int8)(v23 - v21 + 60)]
         ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v23 - v21 + 29500) >> 8)]
         ^ dword_103B6D68[(unsigned __int8)((v23 - v21 + 1861448508) >> 16)]
         ^ dword_103B7168[(v23 - v21 + 1861448508) >> 24];
  v44 = (v43 << 8) ^ HIBYTE(v21);
  v25 = (v21 << 8) ^ HIBYTE(v24);
  a2[20] = dword_103B6568[(unsigned __int8)(v44 + v38 - 120)]
         ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v44 + v38 + 6536) >> 8)]
         ^ dword_103B6D68[(unsigned __int8)((v44 + v38 + 572070280) >> 16)]
         ^ dword_103B7168[(v44 + v38 + 572070280) >> 24];
  a2[21] = dword_103B6568[(unsigned __int8)(v23 - v25 + 120)]
         ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v23 - v25 - 6536) >> 8)]
         ^ dword_103B6D68[(unsigned __int8)((v23 - v25 - 572070280) >> 16)]
         ^ dword_103B7168[(v23 - v25 - 572070280) >> 24];
  v34 = (v38 >> 8) ^ (v23 << 24);
  a2[22] = dword_103B6568[(unsigned __int8)(v34 + v44 + 15)]
         ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v34 + v44 + 13071) >> 8)]
         ^ dword_103B6D68[(unsigned __int8)((v34 + v44 + 1144140559) >> 16)]
         ^ dword_103B7168[(v34 + v44 + 1144140559) >> 24];
  v39 = (v23 >> 8) ^ (v38 << 24);
  a2[23] = dword_103B6568[(unsigned __int8)(v39 - v25 - 15)]
         ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v39 - v25 - 13071) >> 8)]
         ^ dword_103B6D68[(unsigned __int8)((v39 - v25 - 1144140559) >> 16)]
         ^ dword_103B7168[(v39 - v25 - 1144140559) >> 24];
  v26 = (v44 << 8) ^ HIBYTE(v25);
  v45 = (v25 << 8) ^ HIBYTE(v44);
  a2[24] = dword_103B6568[(unsigned __int8)(v26 + v34 + 29)]
         ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v26 + v34 + 26141) >> 8)]
         ^ dword_103B6D68[(unsigned __int8)((v26 + v34 - 2006686179) >> 16)]
         ^ dword_103B7168[(v26 + v34 - 2006686179) >> 24];
  a2[25] = dword_103B6568[(unsigned __int8)(v39 - v45 - 29)]
         ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v39 - v45 - 26141) >> 8)]
         ^ dword_103B6D68[(unsigned __int8)((v39 - v45 + 2006686179) >> 16)]
         ^ dword_103B7168[(v39 - v45 + 2006686179) >> 24];
  v27 = (v34 >> 8) ^ (v39 << 24);
  v28 = ((v39 >> 8) ^ (v34 << 24)) - v45;
  v35 = (v39 >> 8) ^ (v34 << 24);
  a2[26] = dword_103B6568[(unsigned __int8)(v26 + v27 + 58)]
         ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v26 + v27 - 13254) >> 8)]
         ^ dword_103B6D68[(unsigned __int8)((v26 + v27 + 281594938) >> 16)]
         ^ dword_103B7168[(v26 + v27 + 281594938) >> 24];
  a2[27] = dword_103B6568[(unsigned __int8)(v28 - 58)]
         ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v28 + 13254) >> 8)]
         ^ dword_103B6D68[(unsigned __int8)((v28 - 281594938) >> 16)]
         ^ dword_103B7168[(v28 - 281594938) >> 24];
  v29 = (v26 << 8) ^ HIBYTE(v45);
  v30 = (v45 << 8) ^ HIBYTE(v26);
  a2[28] = dword_103B6568[(unsigned __int8)(v29 + v27 + 115)]
         ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v29 + v27 - 26509) >> 8)]
         ^ dword_103B6D68[(unsigned __int8)((v29 + v27 + 563189875) >> 16)]
         ^ dword_103B7168[(v29 + v27 + 563189875) >> 24];
  a2[29] = dword_103B6568[(unsigned __int8)(v35 - v30 - 115)]
         ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v35 - v30 + 26509) >> 8)]
         ^ dword_103B6D68[(unsigned __int8)((v35 - v30 - 563189875) >> 16)]
         ^ dword_103B7168[(v35 - v30 - 563189875) >> 24];
  v31 = v29 + ((v27 >> 8) ^ (v35 << 24)) + 1126379749;
  v32 = ((v35 >> 8) ^ (v27 << 24)) - v30 - 1126379749;
  a2[30] = dword_103B6568[(unsigned __int8)(v29 + BYTE1(v27) - 27)]
         ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v29 + (v27 >> 8) + 12517) >> 8)]
         ^ dword_103B6D68[BYTE2(v31)]
         ^ dword_103B7168[HIBYTE(v31)];
  a2[31] = dword_103B6568[(unsigned __int8)v32]
         ^ dword_103B6968[BYTE1(v32)]
         ^ dword_103B6D68[BYTE2(v32)]
         ^ dword_103B7168[HIBYTE(v32)];
  return (unsigned __int8)(BYTE1(v35) - v30 + 27);
}
