int __cdecl sub_1016E580(_DWORD *a1, _DWORD *a2, int a3)
{
  int v3; // eax
  int v4; // ecx
  int v5; // eax
  int v6; // ecx
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  int v20; // ecx
  int result; // eax

  v3 = -a3 & (*a1 ^ *a2);
  *a1 ^= v3;
  *a2 ^= v3;
  v4 = a1[1];
  v5 = -a3 & (v4 ^ a2[1]);
  a1[1] = v5 ^ v4;
  a2[1] ^= v5;
  v6 = a1[2];
  v7 = -a3 & (v6 ^ a2[2]);
  a1[2] = v7 ^ v6;
  a2[2] ^= v7;
  v8 = a1[3];
  v9 = -a3 & (v8 ^ a2[3]);
  a1[3] = v9 ^ v8;
  a2[3] ^= v9;
  v10 = a1[4];
  v11 = -a3 & (v10 ^ a2[4]);
  a1[4] = v11 ^ v10;
  a2[4] ^= v11;
  v12 = a1[5];
  v13 = -a3 & (v12 ^ a2[5]);
  a1[5] = v13 ^ v12;
  a2[5] ^= v13;
  v14 = a1[6];
  v15 = -a3 & (v14 ^ a2[6]);
  a1[6] = v15 ^ v14;
  a2[6] ^= v15;
  v16 = a1[7];
  v17 = -a3 & (v16 ^ a2[7]);
  a1[7] = v17 ^ v16;
  a2[7] ^= v17;
  v18 = a1[8];
  v19 = -a3 & (v18 ^ a2[8]);
  a1[8] = v19 ^ v18;
  a2[8] ^= v19;
  v20 = a1[9];
  result = -a3 & (v20 ^ a2[9]);
  a1[9] = result ^ v20;
  a2[9] ^= result;
  return result;
}
