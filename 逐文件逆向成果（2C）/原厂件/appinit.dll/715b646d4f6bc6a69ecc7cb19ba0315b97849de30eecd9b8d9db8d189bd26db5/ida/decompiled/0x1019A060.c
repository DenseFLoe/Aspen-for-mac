unsigned int __cdecl sub_1019A060(void *a1, int a2)
{
  int i; // esi
  int j; // esi
  int k; // esi
  int m; // esi
  int n; // esi
  int ii; // esi
  _BYTE v9[64]; // [esp+8h] [ebp-100h] BYREF
  _BYTE v10[64]; // [esp+48h] [ebp-C0h] BYREF
  _BYTE v11[64]; // [esp+88h] [ebp-80h] BYREF
  _BYTE v12[64]; // [esp+C8h] [ebp-40h] BYREF

  sub_1019AE40(v10, a2);
  sub_1019A7B0(v11, a2, v10);
  sub_1019AE40(v10, v11);
  sub_1019A7B0(v11, a2, v10);
  sub_1019AE40(v10, v11);
  sub_1019AE40(v12, v10);
  sub_1019AE40(v10, v12);
  sub_1019A7B0(v9, v11, v10);
  sub_1019AE40(v10, v9);
  sub_1019AE40(v12, v10);
  sub_1019AE40(v10, v12);
  sub_1019A7B0(v9, v11, v10);
  sub_1019AE40(v11, v9);
  for ( i = 4; i != 0; --i )
  {
    sub_1019AE40(v12, v11);
    sub_1019AE40(v11, v12);
  }
  sub_1019A7B0(v10, v9, v11);
  sub_1019AE40(v9, v10);
  sub_1019A7B0(v11, a2, v9);
  sub_1019AE40(v12, v11);
  sub_1019AE40(v9, v12);
  for ( j = 8; j != 0; --j )
  {
    sub_1019AE40(v12, v9);
    sub_1019AE40(v9, v12);
  }
  sub_1019A7B0(v11, v10, v9);
  sub_1019AE40(v9, v11);
  for ( k = 18; k != 0; --k )
  {
    sub_1019AE40(v12, v9);
    sub_1019AE40(v9, v12);
  }
  sub_1019A7B0(v10, v11, v9);
  sub_1019AE40(v9, v10);
  for ( m = 18; m != 0; --m )
  {
    sub_1019AE40(v12, v9);
    sub_1019AE40(v9, v12);
  }
  sub_1019A7B0(v10, v11, v9);
  sub_1019AE40(v9, v10);
  for ( n = 55; n != 0; --n )
  {
    sub_1019AE40(v12, v9);
    sub_1019AE40(v9, v12);
  }
  sub_1019A7B0(v11, v10, v9);
  sub_1019AE40(v9, v11);
  sub_1019A7B0(v10, a2, v9);
  sub_1019AE40(v9, v10);
  for ( ii = 111; ii != 0; --ii )
  {
    sub_1019AE40(v12, v9);
    sub_1019AE40(v9, v12);
  }
  sub_1019A7B0(v10, v11, v9);
  sub_1019AE40(v11, v10);
  sub_1019A7B0(v9, v11, a2);
  qmemcpy(a1, v10, 64);
  return sub_1019A000((int)v9, (int)&unk_10396098);
}
