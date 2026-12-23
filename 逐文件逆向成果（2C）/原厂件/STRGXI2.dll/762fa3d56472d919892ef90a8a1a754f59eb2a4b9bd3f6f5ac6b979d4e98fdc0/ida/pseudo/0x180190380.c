__int64 __fastcall sub_180190380(unsigned int *a1, _DWORD *a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax
  int v4; // r10d
  int i; // r11d

  v2 = *a1;
  LODWORD(result) = a1[1];
  v4 = 0;
  for ( i = 32; i != 0; --i )
  {
    v4 -= 1640531527;
    v2 += (v4 + result) ^ (a2[1] + ((unsigned int)result >> 5)) ^ (*a2 + 16 * result);
    result = ((v4 + v2) ^ (a2[3] + (v2 >> 5)) ^ (a2[2] + 16 * v2)) + (unsigned int)result;
  }
  *a1 = v2;
  a1[1] = result;
  return result;
}
