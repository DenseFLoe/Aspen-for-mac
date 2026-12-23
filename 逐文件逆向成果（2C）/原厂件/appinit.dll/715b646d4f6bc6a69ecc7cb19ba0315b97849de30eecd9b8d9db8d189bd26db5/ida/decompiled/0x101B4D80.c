int __cdecl sub_101B4D80(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // eax
  int v5; // edx
  int v6; // esi
  int v7; // eax
  unsigned int v8; // esi
  int v9; // edx
  int v10; // eax
  unsigned int v11; // edx
  int v12; // esi
  int v13; // eax
  unsigned int v14; // esi
  int v15; // edx
  int v16; // eax
  unsigned int v17; // edx
  int v18; // esi
  int v19; // eax
  unsigned int v20; // esi
  int v21; // edx
  int v22; // eax
  int v23; // edx
  int v24; // esi
  int v25; // eax
  unsigned int v26; // esi
  int v27; // edx
  int v28; // eax
  int v29; // ecx
  int result; // eax

  v4 = (*a1 ^ (a1[1] >> 4)) & 0xF0F0F0F;
  v5 = v4 ^ *a1;
  v6 = (16 * v4) ^ a1[1];
  v7 = (unsigned __int16)(v6 ^ HIWORD(v5));
  v8 = v7 ^ v6;
  v9 = (v7 << 16) ^ v5;
  v10 = (v9 ^ (v8 >> 2)) & 0x33333333;
  v11 = v10 ^ v9;
  v12 = (4 * v10) ^ v8;
  v13 = (v12 ^ (v11 >> 8)) & 0xFF00FF;
  v14 = v13 ^ v12;
  v15 = (v13 << 8) ^ v11;
  *a1 = v15 ^ (v15 ^ (v14 >> 1)) & 0x55555555;
  a1[1] = v14 ^ (2 * ((v15 ^ (v14 >> 1)) & 0x55555555));
  sub_101B3E10(a1, a2, 1);
  sub_101B3E10(a1, a3, 0);
  sub_101B3E10(a1, a4, 1);
  v16 = (*a1 ^ (a1[1] >> 1)) & 0x55555555;
  v17 = v16 ^ *a1;
  v18 = (2 * v16) ^ a1[1];
  v19 = (v18 ^ (v17 >> 8)) & 0xFF00FF;
  v20 = v19 ^ v18;
  v21 = (v19 << 8) ^ v17;
  v22 = (v21 ^ (v20 >> 2)) & 0x33333333;
  v23 = v22 ^ v21;
  v24 = (4 * v22) ^ v20;
  v25 = (unsigned __int16)(v24 ^ HIWORD(v23));
  v26 = v25 ^ v24;
  v27 = (v25 << 16) ^ v23;
  v28 = (v27 ^ (v26 >> 4)) & 0xF0F0F0F;
  v29 = v26 ^ (16 * v28);
  result = v27 ^ v28;
  *a1 = result;
  a1[1] = v29;
  return result;
}
