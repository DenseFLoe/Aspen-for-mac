int __cdecl sub_1019AAD0(unsigned int *a1, unsigned int *a2, unsigned int a3)
{
  unsigned __int64 v3; // kr00_8
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // kr18_8
  unsigned __int64 v6; // kr20_8
  unsigned __int64 v7; // kr28_8
  unsigned int v8; // esi
  unsigned __int64 v9; // kr30_8
  unsigned __int64 v10; // kr38_8
  __int64 v11; // rcx
  unsigned __int64 v12; // kr40_8
  unsigned __int64 v13; // kr48_8
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // kr58_8
  unsigned __int64 v16; // kr60_8
  unsigned __int64 v17; // kr68_8
  __int64 v18; // rdi
  unsigned __int64 v19; // kr70_8
  unsigned int v20; // kr14_4
  unsigned __int64 v21; // kr78_8
  unsigned int v23; // [esp-10h] [ebp-30h]
  unsigned __int64 v24; // [esp+10h] [ebp-10h]

  v3 = *a2 * (unsigned __int64)a3;
  v4 = a2[8] * (unsigned __int64)a3;
  *a1 = v3 & 0xFFFFFFF;
  a1[8] = v4 & 0xFFFFFFF;
  v24 = (v3 >> 28) + a2[1] * (unsigned __int64)a3;
  v5 = (v4 >> 28) + a2[9] * (unsigned __int64)a3;
  a1[1] = v24 & 0xFFFFFFF;
  a1[9] = v5 & 0xFFFFFFF;
  v6 = (v24 >> 28) + a2[2] * (unsigned __int64)a3;
  v7 = (v5 >> 28) + a2[10] * (unsigned __int64)a3;
  a1[2] = v6 & 0xFFFFFFF;
  a1[10] = v7 & 0xFFFFFFF;
  HIDWORD(v24) = ((v6 >> 28) + a2[3] * (unsigned __int64)a3) >> 32;
  v8 = (v6 >> 28) + a2[3] * a3;
  v9 = (v7 >> 28) + a2[11] * (unsigned __int64)a3;
  a1[3] = v8 & 0xFFFFFFF;
  a1[11] = v9 & 0xFFFFFFF;
  v10 = (__PAIR64__(HIDWORD(v24), v8) >> 28) + a2[4] * (unsigned __int64)a3;
  LODWORD(v11) = a2[12] * a3;
  HIDWORD(v11) = HIDWORD(v9) >> 28;
  v12 = __PAIR64__((a2[12] * (unsigned __int64)a3) >> 32, v9 >> 28) + v11;
  a1[4] = v10 & 0xFFFFFFF;
  a1[12] = v12 & 0xFFFFFFF;
  v23 = a2[13];
  v13 = (v10 >> 28) + a2[5] * (unsigned __int64)a3;
  v14 = v23 * (unsigned __int64)a3;
  LODWORD(v14) = v12 >> 28;
  a1[5] = v13 & 0xFFFFFFF;
  a1[13] = (v14 + v23 * a3) & 0xFFFFFFF;
  v15 = (v13 >> 28) + a2[6] * (unsigned __int64)a3;
  v16 = ((v14 + __PAIR64__(HIDWORD(v12) >> 28, v23 * a3)) >> 28) + a2[14] * (unsigned __int64)a3;
  a1[6] = v15 & 0xFFFFFFF;
  a1[14] = v16 & 0xFFFFFFF;
  v17 = (v15 >> 28) + a2[7] * (unsigned __int64)a3;
  LODWORD(v18) = a2[15] * a3;
  HIDWORD(v18) = HIDWORD(v16) >> 28;
  v19 = __PAIR64__((a2[15] * (unsigned __int64)a3) >> 32, v16 >> 28) + v18;
  a1[7] = v17 & 0xFFFFFFF;
  LODWORD(v18) = v19 >> 28;
  a1[15] = v19 & 0xFFFFFFF;
  LODWORD(v14) = a1[8];
  HIDWORD(v14) = HIDWORD(v19) >> 28;
  a1[9] += ((unsigned int)v18 + v14 + (v17 >> 28)) >> 28;
  v20 = *a1;
  a1[8] = (v18 + v14 + (v17 >> 28)) & 0xFFFFFFF;
  v21 = (v19 >> 28) + v20;
  a1[1] += v21 >> 28;
  *a1 = v21 & 0xFFFFFFF;
  return v21 & 0xFFFFFFF;
}
