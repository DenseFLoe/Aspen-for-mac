int __cdecl sub_10135330(int a1, unsigned __int8 *a2)
{
  return (1 << (a2[1] & 0x1F))
       & dword_1036AF48[8 * (unsigned __int8)byte_1036B548[(*a2 >> 2) & 7] + 2 * (*a2 & 3) + ((a2[1] & 0x20) != 0)];
}
