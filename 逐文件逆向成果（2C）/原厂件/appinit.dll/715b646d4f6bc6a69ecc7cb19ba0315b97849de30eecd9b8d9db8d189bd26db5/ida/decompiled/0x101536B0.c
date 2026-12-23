int __cdecl sub_101536B0(unsigned int a1)
{
  unsigned int v1; // esi
  int v2; // ecx
  unsigned int v3; // esi
  char v4; // al
  int v5; // ecx
  unsigned int v6; // esi

  v1 = (HIWORD(a1) != 0 ? a1 ^ HIWORD(a1) : 0) ^ a1;
  v2 = -(v1 >> 8 != 0);
  v3 = v2 & (v1 ^ (v1 >> 8)) ^ v1;
  v4 = v2;
  v5 = -(v3 >> 4 != 0);
  v6 = v5 & (v3 ^ (v3 >> 4)) ^ v3;
  return ((v6 ^ (v6 >> 2 != 0 ? v6 ^ (v6 >> 2) : 0)) >> 1 != 0)
       + (v5 & 4)
       + (v4 & 8)
       + (HIWORD(a1) != 0 ? 0x10 : 0)
       + (a1 != 0)
       + (v6 >> 2 != 0 ? 2 : 0);
}
