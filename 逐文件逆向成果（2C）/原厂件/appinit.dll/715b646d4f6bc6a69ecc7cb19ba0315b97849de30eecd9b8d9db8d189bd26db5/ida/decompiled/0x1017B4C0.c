void *__cdecl sub_1017B4C0(int a1, const void *a2)
{
  _BYTE v3[64]; // [esp+8h] [ebp-280h] BYREF
  _BYTE v4[64]; // [esp+48h] [ebp-240h] BYREF
  _BYTE v5[64]; // [esp+88h] [ebp-200h] BYREF
  _BYTE v6[64]; // [esp+C8h] [ebp-1C0h] BYREF
  _BYTE v7[64]; // [esp+108h] [ebp-180h] BYREF
  _BYTE v8[64]; // [esp+148h] [ebp-140h] BYREF
  _BYTE v9[256]; // [esp+188h] [ebp-100h] BYREF

  qmemcpy(v9, a2, sizeof(v9));
  sub_1019AE40(v4, v9);
  sub_1019AE40(v5, &v9[64]);
  sub_10199E20(v6, v4, v5);
  sub_10199E20(v3, &v9[64], v9);
  sub_1019AE40(v7, v3);
  sub_1019A730(v7, v7, v6);
  sub_1019A730(v3, v5, v4);
  sub_1019AE40(v4, &v9[128]);
  sub_10199E20(v5, v4, v4);
  sub_1019A730(v5, v5, v3);
  sub_1019A7B0(v4, v5, v7);
  sub_1019A7B0(v7, v3, v6);
  sub_1019A7B0(v3, v6, v5);
  sub_10141B90(v6, 0x40u);
  sub_1019AE40(v6, v3);
  sub_1019A060(v8, v6);
  sub_1019AE40(v6, v8);
  sub_1019A7B0(v8, v6, v3);
  qmemcpy(v3, v8, sizeof(v3));
  sub_1019A7B0(v5, v4, v3);
  sub_1019A7B0(v4, v7, v3);
  *(_BYTE *)(a1 + 56) = 0;
  sub_1019A490(a1, v4);
  *(_BYTE *)(a1 + 56) |= sub_1019A450(v5) & 0x80;
  sub_10141B90(v4, 0x40u);
  sub_10141B90(v7, 0x40u);
  sub_10141B90(v3, 0x40u);
  sub_10141B90(v5, 0x40u);
  return sub_10141B90(v9, 0x100u);
}
