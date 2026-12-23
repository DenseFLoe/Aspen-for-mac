unsigned int __cdecl sub_101BFCB0(unsigned __int8 *a1, void *a2, unsigned int a3)
{
  int v3; // eax
  unsigned int v4; // esi

  v3 = (*a1 >> 3) & 7;
  v4 = 2 * v3 + 2;
  if ( a3 < v4 )
    return 0;
  memmove(a2, a1 + 16, 2 * v3 + 2);
  return v4;
}
