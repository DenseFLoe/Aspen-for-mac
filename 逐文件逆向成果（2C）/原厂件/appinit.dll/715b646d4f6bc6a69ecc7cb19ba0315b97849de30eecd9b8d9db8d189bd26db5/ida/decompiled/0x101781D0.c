int __cdecl sub_101781D0(_DWORD *Src, int a2, char a3)
{
  int v3; // ebp
  BOOL v4; // esi
  _DWORD *v5; // edi
  BOOL v6; // esi
  BOOL v7; // esi
  BOOL v8; // esi
  BOOL v9; // esi
  BOOL v10; // esi
  _DWORD *v11; // edi
  BOOL v12; // esi
  _DWORD v14[10]; // [esp+18h] [ebp-78h] BYREF
  _DWORD v15[10]; // [esp+40h] [ebp-50h] BYREF
  _DWORD v16[10]; // [esp+68h] [ebp-28h] BYREF

  *(_QWORD *)Src = 0;
  *((_QWORD *)Src + 1) = 0;
  *((_QWORD *)Src + 2) = 0;
  *((_QWORD *)Src + 3) = 0;
  *((_QWORD *)Src + 4) = 0;
  v3 = (unsigned __int8)(a3 - 2 * (a3 < 0 ? a3 : 0));
  *Src = 1;
  *((_QWORD *)Src + 5) = 0;
  *((_QWORD *)Src + 6) = 0;
  *((_QWORD *)Src + 7) = 0;
  *((_QWORD *)Src + 8) = 0;
  *((_QWORD *)Src + 9) = 0;
  Src[10] = 1;
  v4 = v3 == 1;
  *((_QWORD *)Src + 10) = 0;
  *((_QWORD *)Src + 11) = 0;
  v5 = (_DWORD *)((char *)&unk_103896E8 + 960 * a2);
  *((_QWORD *)Src + 12) = 0;
  *((_QWORD *)Src + 13) = 0;
  *((_QWORD *)Src + 14) = 0;
  sub_1016E500(Src, v5, v4);
  sub_1016E500(Src + 10, v5 + 10, v4);
  sub_1016E500(Src + 20, v5 + 20, v4);
  v6 = v3 == 2;
  sub_1016E500(Src, (_DWORD *)&unk_10389760 + 240 * a2, v6);
  sub_1016E500(Src + 10, (_DWORD *)&unk_10389760 + 240 * a2 + 10, v6);
  sub_1016E500(Src + 20, (_DWORD *)&unk_10389760 + 240 * a2 + 20, v6);
  sub_1016E500(Src, (_DWORD *)&unk_103897D8 + 240 * a2, v3 == 3);
  sub_1016E500(Src + 10, (_DWORD *)&unk_103897D8 + 240 * a2 + 10, v3 == 3);
  sub_1016E500(Src + 20, (_DWORD *)&unk_103897D8 + 240 * a2 + 20, v3 == 3);
  v7 = v3 == 4;
  sub_1016E500(Src, (_DWORD *)&unk_10389850 + 240 * a2, v7);
  sub_1016E500(Src + 10, (_DWORD *)&unk_10389850 + 240 * a2 + 10, v7);
  sub_1016E500(Src + 20, (_DWORD *)&unk_10389850 + 240 * a2 + 20, v7);
  sub_1016E500(Src, (_DWORD *)&unk_103898C8 + 240 * a2, v3 == 5);
  sub_1016E500(Src + 10, (_DWORD *)&unk_103898C8 + 240 * a2 + 10, v3 == 5);
  sub_1016E500(Src + 20, (_DWORD *)&unk_103898C8 + 240 * a2 + 20, v3 == 5);
  v8 = v3 == 6;
  sub_1016E500(Src, (_DWORD *)&unk_10389940 + 240 * a2, v8);
  sub_1016E500(Src + 10, (_DWORD *)&unk_10389940 + 240 * a2 + 10, v8);
  sub_1016E500(Src + 20, (_DWORD *)&unk_10389940 + 240 * a2 + 20, v8);
  v9 = v3 == 7;
  sub_1016E500(Src, (_DWORD *)&unk_103899B8 + 240 * a2, v9);
  sub_1016E500(Src + 10, (_DWORD *)&unk_103899B8 + 240 * a2 + 10, v9);
  sub_1016E500(Src + 20, (_DWORD *)&unk_103899B8 + 240 * a2 + 20, v9);
  v10 = v3 == 8;
  v11 = (_DWORD *)((char *)&unk_10389A30 + 960 * a2);
  sub_1016E500(Src, v11, v10);
  sub_1016E500(Src + 10, v11 + 10, v10);
  sub_1016E500(Src + 20, v11 + 20, v10);
  memmove(v14, Src + 10, 0x28u);
  memmove(v15, Src, 0x28u);
  v16[0] = -Src[20];
  v16[1] = -Src[21];
  v16[2] = -Src[22];
  v16[3] = -Src[23];
  v16[4] = -Src[24];
  v16[5] = -Src[25];
  v16[6] = -Src[26];
  v16[7] = -Src[27];
  v16[8] = -Src[28];
  v16[9] = -Src[29];
  v12 = a3 < 0;
  sub_1016E500(Src, v14, v12);
  sub_1016E500(Src + 10, v15, v12);
  return sub_1016E500(Src + 20, v16, v12);
}
