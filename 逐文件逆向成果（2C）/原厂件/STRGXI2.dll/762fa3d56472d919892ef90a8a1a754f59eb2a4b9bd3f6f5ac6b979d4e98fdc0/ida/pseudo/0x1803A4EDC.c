__int64 __fastcall _shr_12(_DWORD *a1)
{
  unsigned int v1; // edx
  unsigned int v2; // r8d
  __int64 result; // rax

  v1 = a1[1];
  v2 = a1[2];
  a1[2] = v2 >> 1;
  result = (v1 << 31) | (*a1 >> 1);
  *a1 = result;
  a1[1] = (v2 << 31) | (v1 >> 1);
  return result;
}
