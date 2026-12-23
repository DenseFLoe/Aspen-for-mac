int __cdecl sub_10055912(unsigned int *a1, int a2)
{
  int v2; // esi

  v2 = *a1;
  if ( (*a1 & 0x80000000) != 0 || v2 >= 100 || sub_10055359(*a1) == 0 )
    return 821;
  *((_DWORD *)*(&dword_1051D518 + v2) + 19) = a2;
  return 0;
}
