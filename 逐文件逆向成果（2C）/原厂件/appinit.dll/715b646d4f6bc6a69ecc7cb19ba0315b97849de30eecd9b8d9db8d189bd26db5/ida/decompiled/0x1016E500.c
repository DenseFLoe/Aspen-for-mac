int __cdecl sub_1016E500(_DWORD *a1, _DWORD *a2, int a3)
{
  int result; // eax

  result = -a3 & (*a1 ^ *a2);
  *a1 ^= result;
  a1[1] ^= -a3 & (a1[1] ^ a2[1]);
  a1[2] ^= -a3 & (a1[2] ^ a2[2]);
  a1[3] ^= -a3 & (a1[3] ^ a2[3]);
  a1[4] ^= -a3 & (a1[4] ^ a2[4]);
  a1[5] ^= -a3 & (a1[5] ^ a2[5]);
  a1[6] ^= -a3 & (a1[6] ^ a2[6]);
  a1[7] ^= -a3 & (a1[7] ^ a2[7]);
  a1[8] ^= -a3 & (a1[8] ^ a2[8]);
  a1[9] ^= -a3 & (a1[9] ^ a2[9]);
  return result;
}
