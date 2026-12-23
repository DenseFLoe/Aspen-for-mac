__int64 __fastcall _shl_12(unsigned int *a1)
{
  unsigned int v1; // edx
  unsigned int v2; // r8d
  __int64 result; // rax

  v1 = a1[1];
  v2 = *a1;
  *a1 *= 2;
  a1[1] = (v2 >> 31) | (2 * v1);
  result = (v1 >> 31) | (2 * a1[2]);
  a1[2] = result;
  return result;
}
