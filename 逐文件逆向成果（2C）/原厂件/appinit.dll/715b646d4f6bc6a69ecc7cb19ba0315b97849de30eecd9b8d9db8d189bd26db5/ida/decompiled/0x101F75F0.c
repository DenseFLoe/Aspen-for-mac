int __cdecl sub_101F75F0(int a1, _DWORD *a2, int a3)
{
  int v3; // eax
  int result; // eax

  *a2 = *(_DWORD *)a3;
  a2[1] = *(_DWORD *)(a3 + 4);
  v3 = *(_DWORD *)(a3 + 8);
  a2[3] = 0;
  a2[7] = 0;
  a2[8] = 0;
  a2[2] = v3;
  *(_OWORD *)(a2 + 3) = *(_OWORD *)(a3 + 12);
  *(_QWORD *)(a2 + 7) = *(_QWORD *)(a3 + 28);
  *(_DWORD *)(a3 + 28) = 0;
  *(_DWORD *)(a3 + 32) = 15;
  *(_BYTE *)(a3 + 12) = 0;
  a2[9] = 0;
  a2[13] = 0;
  a2[14] = 0;
  *(_OWORD *)(a2 + 9) = *(_OWORD *)(a3 + 36);
  *(_QWORD *)(a2 + 13) = *(_QWORD *)(a3 + 52);
  *(_DWORD *)(a3 + 52) = 0;
  *(_DWORD *)(a3 + 56) = 15;
  *(_BYTE *)(a3 + 36) = 0;
  a2[15] = 0;
  a2[19] = 0;
  a2[20] = 0;
  *(_OWORD *)(a2 + 15) = *(_OWORD *)(a3 + 60);
  *(_QWORD *)(a2 + 19) = *(_QWORD *)(a3 + 76);
  *(_DWORD *)(a3 + 76) = 0;
  *(_DWORD *)(a3 + 80) = 15;
  *(_BYTE *)(a3 + 60) = 0;
  a2[21] = 0;
  a2[25] = 0;
  a2[26] = 0;
  *(_OWORD *)(a2 + 21) = *(_OWORD *)(a3 + 84);
  *(_QWORD *)(a2 + 25) = *(_QWORD *)(a3 + 100);
  *(_DWORD *)(a3 + 100) = 0;
  *(_DWORD *)(a3 + 104) = 15;
  *(_BYTE *)(a3 + 84) = 0;
  a2[27] = 0;
  a2[31] = 0;
  a2[32] = 0;
  *(_OWORD *)(a2 + 27) = *(_OWORD *)(a3 + 108);
  *(_QWORD *)(a2 + 31) = *(_QWORD *)(a3 + 124);
  *(_DWORD *)(a3 + 124) = 0;
  *(_DWORD *)(a3 + 128) = 15;
  *(_BYTE *)(a3 + 108) = 0;
  result = *(_DWORD *)(a3 + 132);
  a2[33] = result;
  a2[34] = 0;
  a2[38] = 0;
  a2[39] = 0;
  *(_OWORD *)(a2 + 34) = *(_OWORD *)(a3 + 136);
  *((_QWORD *)a2 + 19) = *(_QWORD *)(a3 + 152);
  *(_DWORD *)(a3 + 152) = 0;
  *(_DWORD *)(a3 + 156) = 15;
  *(_BYTE *)(a3 + 136) = 0;
  a2[40] = 0;
  a2[44] = 0;
  a2[45] = 0;
  *((_OWORD *)a2 + 10) = *(_OWORD *)(a3 + 160);
  *((_QWORD *)a2 + 22) = *(_QWORD *)(a3 + 176);
  *(_DWORD *)(a3 + 176) = 0;
  *(_DWORD *)(a3 + 180) = 15;
  *(_BYTE *)(a3 + 160) = 0;
  return result;
}
