int __cdecl sub_1016EAB0(int a1, int a2)
{
  int i; // esi
  int j; // esi
  int k; // esi
  int m; // esi
  int n; // esi
  int ii; // esi
  int jj; // esi
  int kk; // esi
  _BYTE v11[40]; // [esp+4h] [ebp-A0h] BYREF
  _BYTE v12[40]; // [esp+2Ch] [ebp-78h] BYREF
  _BYTE v13[40]; // [esp+54h] [ebp-50h] BYREF
  _BYTE v14[40]; // [esp+7Ch] [ebp-28h] BYREF

  sub_101705F0(v14, a2);
  sub_101705F0(v12, v14);
  sub_101705F0(v12, v12);
  sub_1016ED10(v12, a2, v12);
  sub_1016ED10(v14, v14, v12);
  sub_101705F0(v11, v14);
  sub_1016ED10(v12, v12, v11);
  sub_101705F0(v11, v12);
  for ( i = 4; i != 0; --i )
    sub_101705F0(v11, v11);
  sub_1016ED10(v12, v11, v12);
  sub_101705F0(v11, v12);
  for ( j = 9; j != 0; --j )
    sub_101705F0(v11, v11);
  sub_1016ED10(v11, v11, v12);
  sub_101705F0(v13, v11);
  for ( k = 19; k != 0; --k )
    sub_101705F0(v13, v13);
  sub_1016ED10(v11, v13, v11);
  for ( m = 10; m != 0; --m )
    sub_101705F0(v11, v11);
  sub_1016ED10(v12, v11, v12);
  sub_101705F0(v11, v12);
  for ( n = 49; n != 0; --n )
    sub_101705F0(v11, v11);
  sub_1016ED10(v11, v11, v12);
  sub_101705F0(v13, v11);
  for ( ii = 99; ii != 0; --ii )
    sub_101705F0(v13, v13);
  sub_1016ED10(v11, v13, v11);
  sub_101705F0(v11, v11);
  for ( jj = 49; jj != 0; --jj )
    sub_101705F0(v11, v11);
  sub_1016ED10(v12, v11, v12);
  sub_101705F0(v12, v12);
  for ( kk = 4; kk != 0; --kk )
    sub_101705F0(v12, v12);
  return sub_1016ED10(a1, v12, v14);
}
