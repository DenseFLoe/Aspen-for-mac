int __cdecl sub_10204080(unsigned int *a1, int a2, int a3)
{
  __int64 v3; // rax
  unsigned int v4; // ecx

  v3 = a3 * (__int64)a2;
  v4 = a3 * a2;
  if ( v3 > 0x7FFFFFFF || SHIDWORD(v3) < -1 || SHIDWORD(v3) <= -1 && v4 < 0x80000000 )
    return -2147024362;
  *a1 = v4;
  return 0;
}
