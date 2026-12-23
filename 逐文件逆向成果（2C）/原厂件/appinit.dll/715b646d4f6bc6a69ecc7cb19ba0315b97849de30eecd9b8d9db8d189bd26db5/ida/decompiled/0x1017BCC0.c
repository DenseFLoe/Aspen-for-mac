int __cdecl sub_1017BCC0(int a1, int a2, int a3, int a4)
{
  unsigned int i; // eax
  int v5; // ecx
  int result; // eax

  sub_1017BC40(a1, a2, a3);
  for ( i = 0; i < 0x10; ++i )
  {
    v5 = 0xFFFFFFF * a4;
    if ( i == 8 )
      v5 = 268435454 * a4;
    *(_DWORD *)(a1 + 4 * i) += v5;
  }
  result = a4 + 1;
  if ( a4 + 1 > 2 )
    return sub_1017BD20(a1);
  return result;
}
