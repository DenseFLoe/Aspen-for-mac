int __cdecl sub_1003D80B(unsigned int a1, int a2, char *Destination)
{
  int v3; // edx

  if ( a1 > 0x7CF )
    return 1;
  v3 = (int)*(&dword_105134A8 + a1);
  if ( v3 == 0 || (unsigned int)(a2 - 1) > 6 || a2 > *(_DWORD *)(v3 + 19400) )
    return 1;
  strcpy(Destination, (const char *)(v3 + 17 * a2 + 19387));
  return 0;
}
