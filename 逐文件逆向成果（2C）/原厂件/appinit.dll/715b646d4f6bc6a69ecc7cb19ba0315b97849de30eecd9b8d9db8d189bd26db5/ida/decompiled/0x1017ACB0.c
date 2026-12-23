int __cdecl sub_1017ACB0(int a1, int a2, int a3)
{
  int v3; // edi
  unsigned int i; // eax
  BOOL v5; // ecx
  unsigned int j; // ecx
  BOOL v7; // eax
  unsigned int k; // ecx
  BOOL v9; // eax
  int result; // eax
  _BYTE v12[64]; // [esp+10h] [ebp-C0h] BYREF
  _BYTE v13[64]; // [esp+50h] [ebp-80h] BYREF
  _BYTE v14[64]; // [esp+90h] [ebp-40h] BYREF

  v3 = a1 + 64;
  sub_1017BC40(v12, a1 + 64, a1);
  for ( i = 0; i < 0x10; *(_DWORD *)&v12[4 * i - 4] += 2 * v5 + 536870908 )
    v5 = i++ != 8;
  sub_1017BD20(v12);
  sub_1019A7B0(v13, a2, v12);
  sub_1017BA90(v12, a1, v3);
  sub_1019A7B0(v3, a2 + 64, v12);
  sub_1019A7B0(a1, a2 + 128, a1 + 192);
  sub_1017BA90(v14, v13, v3);
  sub_1017BC40(v12, v3, v13);
  for ( j = 0; j < 0x10; *(_DWORD *)&v12[4 * j - 4] += 2 * v7 + 536870908 )
    v7 = j++ != 8;
  sub_1017BD20(v12);
  sub_1017BC40(v3, a1 + 128, a1);
  for ( k = 0; k < 0x10; *(_DWORD *)(v3 + 4 * k - 4) += 2 * v9 + 536870908 )
    v9 = k++ != 8;
  sub_1017BD20(v3);
  sub_1017BA90(v13, a1, a1 + 128);
  sub_1019A7B0(a1 + 128, v13, v3);
  sub_1019A7B0(a1, v3, v12);
  result = sub_1019A7B0(v3, v13, v14);
  if ( a3 == 0 )
    return sub_1019A7B0(a1 + 192, v12, v14);
  return result;
}
