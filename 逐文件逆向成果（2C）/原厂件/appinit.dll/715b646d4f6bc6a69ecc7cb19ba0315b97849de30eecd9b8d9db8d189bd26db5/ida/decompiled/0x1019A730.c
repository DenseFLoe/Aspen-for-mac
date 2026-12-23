int __cdecl sub_1019A730(_DWORD *a1, int a2, int a3)
{
  unsigned int i; // eax
  BOOL v4; // ecx
  int v5; // edi
  int j; // edx
  int v7; // ecx
  int v8; // eax
  int result; // eax

  sub_1017BC40((int)a1, a2, a3);
  for ( i = 0; i < 0x10; a1[i - 1] += 2 * v4 + 536870908 )
    v4 = i++ != 8;
  v5 = a1[15] >> 28;
  a1[8] += v5;
  for ( j = 15; j != 0; a1[j + 1] = v8 + v7 )
  {
    v7 = a1[j - 1] >> 28;
    v8 = a1[j--] & 0xFFFFFFF;
  }
  result = v5 + (*a1 & 0xFFFFFFF);
  *a1 = result;
  return result;
}
