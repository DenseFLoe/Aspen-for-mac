int __cdecl sub_101BF000(int a1, unsigned int *a2)
{
  unsigned int v2; // edx
  unsigned int v3; // ecx
  unsigned int v4; // esi
  unsigned int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edi
  unsigned int v8; // ebp
  unsigned int v9; // esi
  unsigned int v10; // ebx
  unsigned int v11; // eax
  unsigned int v12; // edi
  int v13; // ecx
  int v14; // eax
  int v15; // ecx
  unsigned int v16; // ebp
  int v17; // eax
  __int64 v18; // kr00_8
  __int64 v19; // xmm0_8
  int v20; // ecx
  int v21; // eax
  int v22; // ecx
  int v23; // edx
  int v24; // esi
  int v25; // eax
  int v26; // ecx
  int v27; // eax
  int v28; // ebx
  int v29; // edi
  __int64 v30; // xmm0_8
  int v31; // ecx
  int v32; // ecx
  __int64 v33; // xmm0_8
  int v34; // eax
  int v35; // ecx
  int v36; // eax
  int v37; // eax
  int v38; // eax
  int v39; // ecx
  int v40; // eax
  int v41; // ecx
  int v42; // eax
  int v43; // eax
  int v44; // ebx
  int v45; // eax
  int v46; // esi
  int v47; // ebp
  int v48; // ecx
  int result; // eax
  int v50; // edx
  int v51; // [esp+10h] [ebp-18h]
  unsigned __int64 v52; // [esp+18h] [ebp-10h]
  unsigned __int64 v53; // [esp+18h] [ebp-10h]
  __int64 v54; // [esp+18h] [ebp-10h]
  unsigned __int64 v55; // [esp+20h] [ebp-8h]
  int v56; // [esp+30h] [ebp+8h]

  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  v2 = a2[1];
  v3 = a2[2];
  v4 = *a2;
  v5 = a2[3];
  *(_QWORD *)(a1 + 128) = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 136) = __PAIR64__(v5, v3);
  v6 = (v5 >> 1) | (v4 << 31);
  v7 = __PAIR64__(v5, v3) >> 1;
  v8 = (v2 >> 1) ^ -(v3 & 1) & 0xE1000000;
  LODWORD(v52) = __PAIR64__(v2, v4) >> 1;
  HIDWORD(v52) = v8;
  *(_QWORD *)(a1 + 64) = v52;
  *(_QWORD *)(a1 + 72) = __PAIR64__(v6, v7);
  v9 = v52;
  HIDWORD(v52) = (v8 >> 1) ^ ((v3 & 2) != 0 ? 0xE1000000 : 0);
  LODWORD(v52) = __PAIR64__(v8, v52) >> 1;
  *(_QWORD *)(a1 + 32) = v52;
  LODWORD(v55) = __PAIR64__(v6, v7) >> 1;
  HIDWORD(v55) = (v6 >> 1) | (v9 << 31);
  *(_QWORD *)(a1 + 40) = v55;
  v10 = v55 >> 1;
  v11 = v52 >> 1;
  v12 = (HIDWORD(v52) >> 1) ^ ((v7 & 2) != 0 ? 0xE1000000 : 0);
  v13 = v11 ^ *(_DWORD *)(a1 + 32);
  v53 = __PAIR64__(v12, v11);
  *(_DWORD *)(a1 + 52) = v12 ^ *(_DWORD *)(a1 + 36);
  v14 = *(_DWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 48) = v13;
  v56 = v14;
  v15 = v14;
  v16 = (HIDWORD(v55) >> 1) | ((unsigned int)(__PAIR64__(v8, v9) >> 1) << 31);
  v17 = v16 ^ *(_DWORD *)(a1 + 44);
  *(_QWORD *)(a1 + 16) = v53;
  *(_DWORD *)(a1 + 56) = v10 ^ v15;
  *(_DWORD *)(a1 + 60) = v17;
  *(_QWORD *)(a1 + 24) = __PAIR64__(v16, v10);
  v18 = *(_QWORD *)(a1 + 64);
  v19 = *(_QWORD *)(a1 + 72);
  v20 = v18 ^ *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 84) = HIDWORD(v18) ^ *(_DWORD *)(a1 + 20);
  v21 = *(_DWORD *)(a1 + 28);
  *(_DWORD *)(a1 + 80) = v20;
  v22 = *(_DWORD *)(a1 + 24);
  v23 = HIDWORD(v19);
  v24 = v19;
  *(_DWORD *)(a1 + 92) = HIDWORD(v19) ^ v21;
  v25 = *(_DWORD *)(a1 + 36);
  *(_DWORD *)(a1 + 88) = v19 ^ v22;
  v26 = v18 ^ *(_DWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 100) = HIDWORD(v18) ^ v25;
  v27 = *(_DWORD *)(a1 + 44);
  *(_DWORD *)(a1 + 96) = v26;
  *(_DWORD *)(a1 + 108) = HIDWORD(v19) ^ v27;
  *(_DWORD *)(a1 + 104) = v19 ^ v56;
  v51 = *(_DWORD *)(a1 + 52);
  v28 = *(_DWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 112) = v18 ^ *(_DWORD *)(a1 + 48);
  *(_DWORD *)(a1 + 116) = HIDWORD(v18) ^ v51;
  v29 = *(_DWORD *)(a1 + 60);
  v30 = *(_QWORD *)(a1 + 128);
  v31 = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 124) = v23 ^ v29;
  v54 = v30;
  v32 = v30 ^ v31;
  v33 = *(_QWORD *)(a1 + 136);
  *(_DWORD *)(a1 + 148) = HIDWORD(v54) ^ *(_DWORD *)(a1 + 20);
  v34 = *(_DWORD *)(a1 + 28);
  *(_DWORD *)(a1 + 144) = v32;
  v35 = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 120) = v24 ^ v28;
  *(_DWORD *)(a1 + 156) = HIDWORD(v33) ^ v34;
  *(_DWORD *)(a1 + 152) = v33 ^ v35;
  v36 = HIDWORD(v54) ^ *(_DWORD *)(a1 + 36);
  *(_DWORD *)(a1 + 160) = v54 ^ *(_DWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 164) = v36;
  v37 = *(_DWORD *)(a1 + 44);
  *(_DWORD *)(a1 + 168) = v33 ^ v56;
  *(_DWORD *)(a1 + 172) = HIDWORD(v33) ^ v37;
  *(_DWORD *)(a1 + 176) = v54 ^ *(_DWORD *)(a1 + 48);
  *(_DWORD *)(a1 + 180) = HIDWORD(v54) ^ v51;
  *(_DWORD *)(a1 + 188) = HIDWORD(v33) ^ v29;
  *(_DWORD *)(a1 + 184) = v33 ^ v28;
  v38 = *(_DWORD *)(a1 + 68) ^ HIDWORD(v54);
  *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 64) ^ v54;
  v39 = *(_DWORD *)(a1 + 72);
  *(_DWORD *)(a1 + 196) = v38;
  v40 = HIDWORD(v33) ^ *(_DWORD *)(a1 + 76);
  *(_DWORD *)(a1 + 200) = v33 ^ v39;
  v41 = *(_DWORD *)(a1 + 80);
  *(_DWORD *)(a1 + 204) = v40;
  v42 = HIDWORD(v54) ^ *(_DWORD *)(a1 + 84);
  *(_DWORD *)(a1 + 208) = v54 ^ v41;
  *(_DWORD *)(a1 + 212) = v42;
  v43 = *(_DWORD *)(a1 + 92) ^ HIDWORD(v33);
  *(_DWORD *)(a1 + 216) = *(_DWORD *)(a1 + 88) ^ v33;
  *(_DWORD *)(a1 + 220) = v43;
  v44 = *(_DWORD *)(a1 + 112) ^ v54;
  v45 = HIDWORD(v54) ^ *(_DWORD *)(a1 + 100);
  v46 = *(_DWORD *)(a1 + 116) ^ HIDWORD(v54);
  *(_DWORD *)(a1 + 224) = v54 ^ *(_DWORD *)(a1 + 96);
  *(_DWORD *)(a1 + 228) = v45;
  v47 = *(_DWORD *)(a1 + 120) ^ v33;
  v48 = *(_DWORD *)(a1 + 104) ^ v33;
  result = *(_DWORD *)(a1 + 108) ^ HIDWORD(v33);
  v50 = *(_DWORD *)(a1 + 124) ^ HIDWORD(v33);
  *(_DWORD *)(a1 + 240) = v44;
  *(_DWORD *)(a1 + 244) = v46;
  *(_DWORD *)(a1 + 248) = v47;
  *(_DWORD *)(a1 + 232) = v48;
  *(_DWORD *)(a1 + 236) = result;
  *(_DWORD *)(a1 + 252) = v50;
  return result;
}
