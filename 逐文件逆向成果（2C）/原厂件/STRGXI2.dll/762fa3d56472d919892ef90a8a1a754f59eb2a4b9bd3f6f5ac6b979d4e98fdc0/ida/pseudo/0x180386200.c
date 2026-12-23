_BOOL8 __fastcall exception_enabled(char a1, __int64 a2)
{
  __int16 v2; // si
  int v4; // ebx

  v2 = a2;
  v4 = a1 & 0x1F;
  if ( (a1 & 8) != 0 && (a2 & 0x80u) != 0LL )
  {
    set_statfp(1, a2);
    v4 &= ~8u;
  }
  else if ( (a1 & 4) != 0 && (a2 & 0x200) != 0 )
  {
    set_statfp(4, a2);
    v4 &= ~4u;
  }
  else if ( (a1 & 1) != 0 && (a2 & 0x400) != 0 )
  {
    set_statfp(8, a2);
    v4 &= ~1u;
  }
  else if ( (a1 & 2) != 0 && (a2 & 0x800) != 0 )
  {
    if ( (a1 & 0x10) != 0 )
      set_statfp(16, a2);
    v4 &= ~2u;
  }
  if ( (a1 & 0x10) != 0 && (v2 & 0x1000) != 0 )
  {
    set_statfp(32, a2);
    v4 &= ~0x10u;
  }
  return v4 == 0;
}
