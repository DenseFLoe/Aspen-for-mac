_BYTE *__cdecl sub_101BEBC0(_BYTE *a1, int a2, int a3, int a4)
{
  _BYTE *result; // eax
  int v5; // esi
  unsigned __int8 *v6; // ebx
  char v7; // bl
  unsigned int v8; // ebp
  unsigned int v9; // edi
  int v10; // esi
  char v11; // dl
  unsigned __int64 v12; // rt0
  int v13; // esi
  int v14; // ebp
  int v15; // ebx
  int v16; // edi
  int v17; // ecx
  unsigned __int8 *v18; // ebp
  unsigned int v19; // ebx
  unsigned int v20; // edx
  char v21; // cl
  unsigned int v22; // edi
  int v23; // edx
  unsigned int v24; // ebp
  unsigned int v25; // ebx
  unsigned int v26; // edi
  char v27; // cl
  int v28; // esi
  int v29; // eax
  int v30; // eax
  int v31; // ecx
  int v32; // edx
  char v33; // ecx^3
  bool v34; // zf
  int v35; // [esp+10h] [ebp-1Ch]
  unsigned __int8 *v37; // [esp+18h] [ebp-14h]
  _BYTE *v38; // [esp+1Ch] [ebp-10h]
  int v39; // [esp+20h] [ebp-Ch]
  unsigned __int8 *v40; // [esp+24h] [ebp-8h]
  unsigned int v41; // [esp+28h] [ebp-4h]
  unsigned __int64 v42; // 0:^14.4,4:eax.4

  result = a1;
  v5 = a2;
  v6 = (unsigned __int8 *)(a3 + 14);
  v37 = (unsigned __int8 *)(a3 + 14);
  v38 = &a1[-a3];
  do
  {
    v7 = result[15] ^ v6[1];
    v8 = *(_DWORD *)(v5 + 16 * (v7 & 0xF));
    v9 = *(_DWORD *)(v5 + 16 * (v7 & 0xF) + 4);
    v10 = *(_DWORD *)(v5 + 16 * (v7 & 0xF) + 8);
    v11 = v10;
    LODWORD(v12) = v10;
    HIDWORD(v12) = *(_DWORD *)(a2 + 16 * (v7 & 0xF) + 12);
    v13 = v8 << 28;
    v14 = __PAIR64__(v9, v8) >> 4;
    v15 = v7 & 0xF0;
    HIDWORD(v42) = *(_DWORD *)(v15 + a2 + 4) ^ (v9 >> 4) ^ dword_103B54B0[v11 & 0xF];
    v16 = *(_DWORD *)(v15 + a2 + 8) ^ (v12 >> 4);
    v17 = *(_DWORD *)(v15 + a2) ^ v14;
    v18 = v37;
    LODWORD(v42) = v17;
    v39 = 14;
    v40 = v37;
    v19 = *(_DWORD *)(v15 + a2 + 12) ^ ((HIDWORD(v12) >> 4) | v13);
    do
    {
      v20 = *v18 ^ v18[(_DWORD)v38];
      v41 = v20 >> 4;
      v21 = v16;
      v22 = __PAIR64__(v19, v16) >> 4;
      v23 = 2 * (v20 & 0xF);
      v24 = *(_DWORD *)(a2 + 8 * v23 + 12) ^ ((v19 >> 4) | ((_DWORD)v42 << 28));
      v25 = *(_DWORD *)(a2 + 8 * v23 + 4) ^ (HIDWORD(v42) >> 4) ^ dword_103B54B0[v21 & 0xF];
      v27 = *(_BYTE *)(a2 + 8 * v23 + 8) ^ v22;
      v28 = __PAIR64__(v24, *(_DWORD *)(a2 + 8 * v23 + 8) ^ v22) >> 4;
      v26 = *(_DWORD *)(a2 + 8 * v23) ^ (v42 >> 4);
      v29 = v28;
      v5 = a2;
      v35 = v29;
      v30 = dword_103B54B0[v27 & 0xF];
      v31 = __PAIR64__(v25, v26) >> 4;
      HIDWORD(v42) = *(_DWORD *)(a2 + 16 * v41 + 4) ^ (v25 >> 4) ^ v30;
      v19 = *(_DWORD *)(a2 + 16 * v41 + 12) ^ ((v24 >> 4) | (v26 << 28));
      LODWORD(v42) = *(_DWORD *)(a2 + 16 * v41) ^ v31;
      v18 = v40 - 1;
      v16 = *(_DWORD *)(a2 + 16 * v41 + 8) ^ v35;
      --v39;
      --v40;
    }
    while ( v39 >= 0 );
    v32 = HIDWORD(v42);
    v33 = HIBYTE(v42);
    result = a1;
    *a1 = v33;
    a1[1] = BYTE2(v32);
    a1[2] = BYTE1(v32);
    a1[3] = v32;
    a1[4] = BYTE3(v42);
    a1[5] = BYTE2(v42);
    a1[6] = BYTE1(v42);
    v38 -= 16;
    a1[8] = HIBYTE(v19);
    a1[9] = BYTE2(v19);
    a1[10] = BYTE1(v19);
    a1[7] = v42;
    a1[12] = HIBYTE(v16);
    a1[11] = v19;
    a1[13] = BYTE2(v16);
    v6 = v37 + 16;
    v34 = a4 == 16;
    a4 -= 16;
    a1[14] = BYTE1(v16);
    a1[15] = v16;
    v37 += 16;
  }
  while ( !v34 );
  return result;
}
