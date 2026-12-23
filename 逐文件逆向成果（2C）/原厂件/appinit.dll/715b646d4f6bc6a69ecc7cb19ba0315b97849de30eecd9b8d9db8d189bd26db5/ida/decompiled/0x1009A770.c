__int16 __stdcall sub_1009A770(int a1)
{
  unsigned int v2; // eax

  if ( a1 == 0 )
    return 2;
  v2 = sub_10097470(a1) + 24;
  if ( *(_WORD *)v2 != 29250 )
    return 2;
  if ( (*(_BYTE *)(v2 + 18) & 4) != 0 )
  {
    *(_DWORD *)(v2 + 12) |= 1u;
    return 0;
  }
  else
  {
    *(_WORD *)(v2 + 6) = 2873;
    return 57;
  }
}
