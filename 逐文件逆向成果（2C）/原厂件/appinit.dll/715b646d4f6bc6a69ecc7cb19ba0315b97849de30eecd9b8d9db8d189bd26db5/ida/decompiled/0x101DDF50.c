int __cdecl sub_101DDF50(unsigned int a1, int *a2)
{
  int v2; // ebx
  unsigned int v3; // esi

  v2 = *a2;
  v3 = a1;
  if ( a1 > 0x7FFFFFFF )
    v3 = 0x7FFFFFFF;
  if ( (v2 & 1) != 0 && !sub_10154C50(v3, 4u) && v3 != 32 )
    v2 &= ~1u;
  if ( (v2 & 2) != 0 && !sub_10154C50(v3, 0x800u) )
    v2 &= ~2u;
  if ( (v2 & 0x10) != 0 && (v3 & 0xFFFFFF80) != 0 )
    v2 &= ~0x10u;
  if ( (v2 & 4) != 0 && a1 > 0xFF )
    v2 &= ~4u;
  if ( (v2 & 0x800) != 0 && a1 > 0xFFFF )
    v2 &= ~0x800u;
  if ( v2 == 0 )
    return -1;
  *a2 = v2;
  return 1;
}
