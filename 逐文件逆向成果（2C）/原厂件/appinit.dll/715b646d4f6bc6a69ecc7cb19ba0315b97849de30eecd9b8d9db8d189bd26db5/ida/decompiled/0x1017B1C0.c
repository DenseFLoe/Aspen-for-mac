unsigned int __cdecl sub_1017B1C0(int a1, const void *a2)
{
  char v3; // di
  int v4; // eax
  int v5; // esi
  int v6; // ebp
  int v7; // esi
  int v10; // [esp+10h] [ebp-140h]
  unsigned int v11; // [esp+10h] [ebp-140h]
  _BYTE v12[64]; // [esp+14h] [ebp-13Ch] BYREF
  _BYTE v13[60]; // [esp+54h] [ebp-FCh] BYREF
  _BYTE v14[64]; // [esp+90h] [ebp-C0h] BYREF
  _BYTE v15[64]; // [esp+D0h] [ebp-80h] BYREF
  _BYTE v16[64]; // [esp+110h] [ebp-40h] BYREF

  qmemcpy(v13, a2, 57);
  v3 = v13[56];
  v13[56] &= ~0x80u;
  v4 = sub_10199E70(a1 + 64, v13, 1, 0);
  v5 = v13[56];
  v10 = v4;
  sub_1019AE40(a1, a1 + 64);
  sub_1019A730(a1 + 128, &unk_103912F8, a1);
  v6 = a1 + 192;
  sub_1019AAD0(a1 + 192, a1, 39081);
  sub_1019A730(v6, &unk_103912B8, v6);
  sub_1019A730(v6, &unk_103912F8, v6);
  sub_1019A7B0(a1, a1 + 128, a1 + 192);
  v11 = -((v5 >= 0) & ((unsigned int)(v5 - 1) >> 31)) & sub_1019A060(a1 + 192, a1) & v10;
  sub_1019A7B0(a1, a1 + 192, a1 + 128);
  v7 = (((v3 & 0x80) == 0) - 1) ^ sub_1019A450(a1);
  sub_1019A730(v16, &unk_103912B8, a1);
  sub_1017BB10(a1, a1, v16, v7);
  qmemcpy((void *)(a1 + 128), unk_103912F8, 64);
  sub_1019AE40(v16, a1);
  sub_1019AE40(v12, a1 + 64);
  sub_10199E20(v15, v16, v12);
  sub_10199E20(a1 + 192, a1 + 64, a1);
  sub_1019AE40(v14, a1 + 192);
  sub_1019A730(v14, v14, v15);
  sub_1019A730(a1 + 192, v12, v16);
  sub_1019AE40(a1, a1 + 128);
  sub_10199E20(a1 + 128, a1, a1);
  sub_1019A730(v12, a1 + 128, v15);
  sub_1019A7B0(a1, v12, v14);
  sub_1019A7B0(a1 + 128, a1 + 192, v12);
  sub_1019A7B0(a1 + 64, a1 + 192, v15);
  sub_1019A7B0(a1 + 192, v14, v15);
  sub_10141B90(v12, 0x40u);
  sub_10141B90(v14, 0x40u);
  sub_10141B90(v16, 0x40u);
  sub_10141B90(v15, 0x40u);
  sub_10141B90(v13, 0x39u);
  return v11;
}
