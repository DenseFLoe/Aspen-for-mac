__int16 __stdcall sub_10099530(int a1, char a2)
{
  unsigned int v3; // eax

  *(_BYTE *)sub_10097470(a1) = a2;
  if ( a1 == 0 )
    return 2;
  v3 = sub_10097470(a1) + 24;
  if ( *(_WORD *)v3 != 29250 )
    return 2;
  if ( (*(_BYTE *)(v3 + 18) & 4) != 0 )
  {
    if ( (a2 & 0x10) != 0 )
      *(_WORD *)(v3 + 16) |= 0x10u;
    else
      *(_WORD *)(v3 + 16) &= ~0x10u;
    *(_WORD *)(v3 + 6) = 2816;
    return 0;
  }
  else
  {
    *(_WORD *)(v3 + 6) = 2873;
    return 57;
  }
}
