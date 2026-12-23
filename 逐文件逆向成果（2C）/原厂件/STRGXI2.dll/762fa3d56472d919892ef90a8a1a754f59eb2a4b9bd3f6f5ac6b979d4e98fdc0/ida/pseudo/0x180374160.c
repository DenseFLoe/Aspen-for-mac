double __fastcall infinity_with_flags(char a1)
{
  unsigned int v1; // eax

  v1 = 0;
  if ( (a1 & 1) != 0 )
    v1 = 8;
  if ( (a1 & 2) != 0 )
    v1 |= 0x10u;
  if ( (a1 & 4) != 0 )
    v1 |= 4u;
  if ( (a1 & 8) != 0 )
    v1 |= 1u;
  if ( (a1 & 0x10) != 0 )
    v1 |= 0x20u;
  set_statfp(v1, 8);
  return INFINITY;
}
