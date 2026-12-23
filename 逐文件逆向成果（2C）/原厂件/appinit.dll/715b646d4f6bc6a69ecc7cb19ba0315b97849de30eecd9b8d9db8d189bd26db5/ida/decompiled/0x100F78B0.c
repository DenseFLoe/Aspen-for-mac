unsigned int __cdecl sub_100F78B0(_DWORD *a1)
{
  unsigned int v1; // esi

  v1 = *a1 ^ ((unsigned int)(*a1 ^ (*a1 >> 12)) >> 12) & 0xFFF;
  return v1 ^ (13 * (v1 % 0x13));
}
