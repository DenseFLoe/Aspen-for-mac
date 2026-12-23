_BYTE *__cdecl sub_101BEE00(_BYTE *a1, int a2)
{
  _BYTE *result; // eax
  char v3; // bp
  unsigned int v4; // ebx
  unsigned int v5; // edi
  int v6; // ebx
  int v7; // edx
  int v8; // ebp
  int v9; // edx
  unsigned int v10; // edi
  int v11; // ecx
  unsigned int v12; // ebx
  int v13; // edx
  unsigned int v14; // edx
  char v15; // cl
  int v16; // edi
  int v17; // ebp
  int v18; // edx
  unsigned int v19; // ebx
  unsigned int v20; // ebp
  int v21; // esi
  unsigned int v22; // edi
  int v23; // ecx
  unsigned int v24; // [esp+10h] [ebp-14h]
  int v25; // [esp+14h] [ebp-10h]
  int v26; // [esp+14h] [ebp-10h]
  unsigned int v27; // [esp+18h] [ebp-Ch]
  int i; // [esp+1Ch] [ebp-8h]
  unsigned int v29; // [esp+20h] [ebp-4h]
  int v30; // [esp+28h] [ebp+4h]

  result = a1;
  v3 = a1[15];
  v5 = *(_DWORD *)(a2 + 16 * (v3 & 0xF) + 4);
  v4 = *(_DWORD *)(a2 + 16 * (v3 & 0xF));
  v25 = v4 << 28;
  v6 = __PAIR64__(v5, v4) >> 4;
  v26 = (*(_DWORD *)(a2 + 16 * (v3 & 0xF) + 12) >> 4) | v25;
  v30 = *(_QWORD *)(a2 + 16 * (v3 & 0xF) + 8) >> 4;
  v7 = dword_103B54B0[*(_DWORD *)(a2 + 16 * (v3 & 0xF) + 8) & 0xF];
  v8 = v3 & 0xF0;
  v9 = *(_DWORD *)(a2 + v8 + 4) ^ (v5 >> 4) ^ v7;
  v10 = *(_DWORD *)(a2 + v8 + 8) ^ v30;
  v11 = *(_DWORD *)(a2 + v8) ^ v6;
  v12 = *(_DWORD *)(a2 + v8 + 12) ^ v26;
  v27 = v9;
  v13 = 14;
  v24 = v11;
  for ( i = 14; i >= 0; --i )
  {
    v14 = (unsigned __int8)result[v13];
    v29 = v14 >> 4;
    v15 = v10;
    v16 = __PAIR64__(v12, v10) >> 4;
    v17 = (v12 >> 4) | (v24 << 28);
    v18 = 2 * (v14 & 0xF);
    v19 = *(_DWORD *)(a2 + 8 * v18 + 4) ^ (v27 >> 4) ^ dword_103B54B0[v15 & 0xF];
    v20 = *(_DWORD *)(a2 + 8 * v18 + 12) ^ v17;
    v21 = *(_DWORD *)(a2 + 8 * v18 + 8) ^ v16;
    v22 = *(_DWORD *)(a2 + 8 * v18) ^ (__PAIR64__(v27, v24) >> 4);
    v23 = *(_DWORD *)(a2 + 16 * v29 + 4) ^ (v19 >> 4) ^ dword_103B54B0[v21 & 0xF];
    v24 = *(_DWORD *)(a2 + 16 * v29) ^ (__PAIR64__(v19, v22) >> 4);
    v27 = v23;
    v12 = *(_DWORD *)(a2 + 16 * v29 + 12) ^ ((v20 >> 4) | (v22 << 28));
    v10 = *(_DWORD *)(a2 + 16 * v29 + 8) ^ (__PAIR64__(v20, v21) >> 4);
    v13 = i - 1;
  }
  *result = HIBYTE(v23);
  result[1] = BYTE2(v23);
  result[2] = BYTE1(v23);
  result[3] = v23;
  result[4] = HIBYTE(v24);
  result[5] = BYTE2(v24);
  result[6] = BYTE1(v24);
  result[8] = HIBYTE(v12);
  result[9] = BYTE2(v12);
  result[10] = BYTE1(v12);
  result[7] = v24;
  result[12] = HIBYTE(v10);
  result[13] = BYTE2(v10);
  result[11] = v12;
  result[14] = BYTE1(v10);
  result[15] = v10;
  return result;
}
