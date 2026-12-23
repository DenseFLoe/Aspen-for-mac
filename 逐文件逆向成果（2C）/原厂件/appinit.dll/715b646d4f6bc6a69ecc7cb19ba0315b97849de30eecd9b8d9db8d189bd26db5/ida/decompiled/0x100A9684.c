int __cdecl sub_100A9684(_DWORD *a1, _DWORD *a2)
{
  int result; // eax

  *a1 ^= *a2;
  a1[1] ^= a2[1];
  a1[2] ^= a2[2];
  result = a2[3];
  a1[3] ^= result;
  return result;
}
