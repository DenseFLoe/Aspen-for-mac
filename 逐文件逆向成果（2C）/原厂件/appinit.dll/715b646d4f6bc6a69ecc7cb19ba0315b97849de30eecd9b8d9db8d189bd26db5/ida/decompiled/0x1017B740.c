void *__cdecl sub_1017B740(int a1, const void *a2)
{
  _BYTE v3[64]; // [esp+8h] [ebp-180h] BYREF
  _BYTE v4[64]; // [esp+48h] [ebp-140h] BYREF
  _BYTE v5[256]; // [esp+88h] [ebp-100h] BYREF

  qmemcpy(v5, a2, sizeof(v5));
  sub_1019AE40(v4, v5);
  sub_1019A060(v3, v4);
  sub_1019AE40(v4, v3);
  sub_1019A7B0(v3, v4, v5);
  qmemcpy(&v5[192], v3, 64);
  sub_1019A7B0(&v5[128], &v5[192], &v5[64]);
  sub_1019AE40(&v5[64], &v5[128]);
  sub_1019A490(a1, &v5[64]);
  return sub_10141B90(v5, 0x100u);
}
