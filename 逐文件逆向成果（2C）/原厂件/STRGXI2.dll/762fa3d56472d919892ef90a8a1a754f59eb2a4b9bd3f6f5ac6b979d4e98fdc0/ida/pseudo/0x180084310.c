__int16 __fastcall sub_180084310(__int64 a1, char a2)
{
  __int64 v3; // rax

  if ( a1 == 0 )
    return 2;
  v3 = sub_1800FED70(a1) + 24;
  if ( *(_WORD *)v3 != 29250 )
    return 2;
  if ( (*(_BYTE *)(v3 + 18) & 4) != 0 )
  {
    if ( a2 == 1 )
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
