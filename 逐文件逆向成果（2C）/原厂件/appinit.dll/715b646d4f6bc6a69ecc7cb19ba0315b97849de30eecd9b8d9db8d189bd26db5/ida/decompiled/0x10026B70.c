int __cdecl sub_10026B70(_WORD *a1)
{
  __int16 v1; // ax

  v1 = (*a1 >> 1) | (4 * ((*a1 << 13) ^ (*a1 ^ (*a1 >> 1) ^ (4 * *a1)) & 0xE000));
  *a1 = v1;
  return v1 & 1;
}
