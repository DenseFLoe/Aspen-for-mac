int __cdecl sub_1017BE30(int a1, int a2, int a3)
{
  _DWORD *v3; // edi
  unsigned int i; // eax
  BOOL v5; // ecx
  int result; // eax
  _BYTE v7[64]; // [esp+10h] [ebp-100h] BYREF
  _BYTE v8[64]; // [esp+50h] [ebp-C0h] BYREF
  _BYTE v9[64]; // [esp+90h] [ebp-80h] BYREF
  _BYTE v10[64]; // [esp+D0h] [ebp-40h] BYREF

  sub_1019AE40(v10, a2);
  sub_1019AE40(v7, a2 + 64);
  sub_1017BA90((int)v9, (int)v10, (int)v7);
  v3 = (_DWORD *)(a1 + 192);
  sub_1017BA90(a1 + 192, a2 + 64, a2);
  sub_1019AE40(v8, a1 + 192);
  sub_1017BCC0((int)v8, (int)v8, (int)v9, 3);
  sub_1017BC40(a1 + 192, (int)v7, (int)v10);
  for ( i = 0; i < 0x10; v3[i - 1] += 2 * v5 + 536870908 )
    v5 = i++ != 8;
  sub_1017BD20(v3);
  sub_1019AE40(a1, a2 + 128);
  sub_1017BA90(a1 + 128, a1, a1);
  sub_1017BCC0((int)v7, a1 + 128, (int)v3, 4);
  sub_1019A7B0(a1, v7, v8);
  sub_1019A7B0(a1 + 128, v3, v7);
  result = sub_1019A7B0(a1 + 64, v3, v9);
  if ( a3 == 0 )
    return sub_1019A7B0(v3, v8, v9);
  return result;
}
