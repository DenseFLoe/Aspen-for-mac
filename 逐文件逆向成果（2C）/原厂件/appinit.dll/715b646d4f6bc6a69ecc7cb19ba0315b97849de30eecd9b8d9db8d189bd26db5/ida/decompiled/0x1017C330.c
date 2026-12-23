int __cdecl sub_1017C330(int a1, int a2, int a3)
{
  int v3; // ebx
  unsigned int i; // eax
  BOOL v5; // ecx
  unsigned int j; // ecx
  BOOL v7; // eax
  unsigned int k; // ecx
  BOOL v9; // eax
  int result; // eax
  _DWORD v12[16]; // [esp+10h] [ebp-C0h] BYREF
  _DWORD v13[16]; // [esp+50h] [ebp-80h] BYREF
  _BYTE v14[64]; // [esp+90h] [ebp-40h] BYREF

  v3 = a1 + 64;
  sub_1017BC40((int)v12, a1 + 64, a1);
  for ( i = 0; i < 0x10; v12[i - 1] += 2 * v5 + 536870908 )
    v5 = i++ != 8;
  sub_1017BD20(v12);
  sub_1019A7B0(v13, a2 + 64, v12);
  sub_1017BA90((int)v12, a1, v3);
  sub_1019A7B0(v3, a2, v12);
  sub_1019A7B0(a1, a2 + 128, a1 + 192);
  sub_1017BA90((int)v14, (int)v13, v3);
  sub_1017BC40((int)v12, v3, (int)v13);
  for ( j = 0; j < 0x10; v12[j - 1] += 2 * v7 + 536870908 )
    v7 = j++ != 8;
  sub_1017BD20(v12);
  sub_1017BA90(v3, a1 + 128, a1);
  sub_1017BC40((int)v13, a1 + 128, a1);
  for ( k = 0; k < 0x10; v12[k + 15] += 2 * v9 + 536870908 )
    v9 = k++ != 8;
  sub_1017BD20(v13);
  sub_1019A7B0(a1 + 128, v13, v3);
  sub_1019A7B0(a1, v3, v12);
  result = sub_1019A7B0(v3, v13, v14);
  if ( a3 == 0 )
    return sub_1019A7B0(a1 + 192, v12, v14);
  return result;
}
