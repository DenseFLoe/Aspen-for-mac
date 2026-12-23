int __cdecl sub_10189B00(unsigned int *a1, _DWORD *a2)
{
  int v2; // esi
  int result; // eax

  v2 = a1[1] & 0x100;
  if ( v2 != (a2[1] & 0x100) )
    return 2 * (v2 == 0) - 1;
  result = sub_1015D510(a1, a2);
  if ( v2 != 0 )
    return -result;
  return result;
}
