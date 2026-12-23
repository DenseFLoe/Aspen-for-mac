int __cdecl sub_100699AD(int a1, unsigned __int8 *a2)
{
  return (1 << (a2[1] & 0x1F))
       & dword_102F1040[8 * (unsigned __int8)byte_102F1540[(*a2 >> 2) & 7] + 2 * (*a2 & 3) + ((a2[1] & 0x20) != 0)];
}
