void *__cdecl sub_10173920(_DWORD *Src, int a2)
{
  int i; // edx
  char v3; // cl
  char v4; // al
  int j; // edx
  char v6; // cl
  char v7; // al
  char v8; // cl
  char v9; // cl
  int k; // edi
  int m; // edi
  _BYTE v13[63]; // [esp+10h] [ebp-1D0h] BYREF
  char v14; // [esp+4Fh] [ebp-191h]
  int v15[10]; // [esp+50h] [ebp-190h] BYREF
  int v16[10]; // [esp+78h] [ebp-168h] BYREF
  int v17[10]; // [esp+A0h] [ebp-140h] BYREF
  int v18[10]; // [esp+C8h] [ebp-118h] BYREF
  int v19[10]; // [esp+F0h] [ebp-F0h] BYREF
  _DWORD v20[10]; // [esp+118h] [ebp-C8h] BYREF
  _DWORD v21[10]; // [esp+140h] [ebp-A0h] BYREF
  int v22[30]; // [esp+168h] [ebp-78h] BYREF

  for ( i = 0; i < 32; ++i )
  {
    v3 = *(_BYTE *)(i + a2) >> 4;
    v13[2 * i] = *(_BYTE *)(i + a2) & 0xF;
    v13[2 * i + 1] = v3;
  }
  v4 = 0;
  for ( j = 0; j < 63; j += 3 )
  {
    v13[j] += v4;
    v6 = (char)(v13[j] + 8) >> 4;
    v13[j + 1] += v6;
    v7 = v6;
    v8 = v13[j + 1];
    v13[j] -= 16 * v7;
    v9 = (char)(v8 + 8) >> 4;
    v13[j + 2] += v9;
    v13[j + 1] -= 16 * v9;
    v4 = (char)(v13[j + 2] + 8) >> 4;
    v13[j + 2] -= 16 * v4;
  }
  *(_QWORD *)Src = 0;
  *((_QWORD *)Src + 1) = 0;
  *((_QWORD *)Src + 2) = 0;
  *((_QWORD *)Src + 3) = 0;
  *((_QWORD *)Src + 4) = 0;
  v14 += v4;
  *((_QWORD *)Src + 5) = 0;
  *((_QWORD *)Src + 6) = 0;
  *((_QWORD *)Src + 7) = 0;
  *((_QWORD *)Src + 8) = 0;
  *((_QWORD *)Src + 9) = 0;
  Src[10] = 1;
  *((_QWORD *)Src + 10) = 0;
  *((_QWORD *)Src + 11) = 0;
  *((_QWORD *)Src + 12) = 0;
  *((_QWORD *)Src + 13) = 0;
  *((_QWORD *)Src + 14) = 0;
  Src[20] = 1;
  *((_QWORD *)Src + 15) = 0;
  *((_QWORD *)Src + 16) = 0;
  *((_QWORD *)Src + 17) = 0;
  *((_QWORD *)Src + 18) = 0;
  *((_QWORD *)Src + 19) = 0;
  for ( k = 1; k < 64; k += 2 )
  {
    sub_101781D0(v22, (unsigned int)k >> 1, v13[k]);
    sub_10172E90(v15, Src, v22);
    sub_1016ED10(Src, v15, v18);
    sub_1016ED10(Src + 10, v16, v17);
    sub_1016ED10(Src + 20, v17, v18);
    sub_1016ED10(Src + 30, v15, v16);
  }
  memmove(v19, Src, 0x28u);
  memmove(v20, Src + 10, 0x28u);
  memmove(v21, Src + 20, 0x28u);
  sub_10173550(v15, v19);
  sub_1016ED10(v19, v15, v18);
  sub_1016ED10(v20, v16, v17);
  sub_1016ED10(v21, v17, v18);
  sub_10173550(v15, v19);
  sub_1016ED10(v19, v15, v18);
  sub_1016ED10(v20, v16, v17);
  sub_1016ED10(v21, v17, v18);
  sub_10173550(v15, v19);
  sub_1016ED10(v19, v15, v18);
  sub_1016ED10(v20, v16, v17);
  sub_1016ED10(v21, v17, v18);
  sub_10173550(v15, v19);
  sub_1016ED10(Src, v15, v18);
  sub_1016ED10(Src + 10, v16, v17);
  sub_1016ED10(Src + 20, v17, v18);
  sub_1016ED10(Src + 30, v15, v16);
  for ( m = 0; m < 64; m += 2 )
  {
    sub_101781D0(v22, (unsigned int)m >> 1, v13[m]);
    sub_10172E90(v15, Src, v22);
    sub_1016ED10(Src, v15, v18);
    sub_1016ED10(Src + 10, v16, v17);
    sub_1016ED10(Src + 20, v17, v18);
    sub_1016ED10(Src + 30, v15, v16);
  }
  return sub_10141B90(v13, 0x40u);
}
