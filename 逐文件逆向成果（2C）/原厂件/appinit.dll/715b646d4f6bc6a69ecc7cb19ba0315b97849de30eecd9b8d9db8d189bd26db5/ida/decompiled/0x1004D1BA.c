int __cdecl sub_1004D1BA(int a1, int a2, int a3, int a4, unsigned int a5, unsigned int *a6)
{
  unsigned int v7; // eax

  *a6 = 0;
  if ( a2 > 256 || a4 > 256 )
    return -1;
  if ( *(&dword_1054F360 + a1) == nullptr )
  {
    *(&dword_1054F360 + a1) = sub_1004B7F0(a1);
    if ( sub_1004CBFC(a1) < 0 )
    {
      sub_100149D8(4, off_10405D84[0], 3560, (const char *)0x12);
      return -1;
    }
  }
  v7 = sub_1004CD4D(a1, a2, a3, a4)
     - *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(104 * a2 + *(_DWORD *)*(&dword_1054F360 + a1) + 100) + 80 * a3 + 76)
                 + 104 * a4
                 + 12);
  *a6 = v7;
  return v7 < a5;
}
