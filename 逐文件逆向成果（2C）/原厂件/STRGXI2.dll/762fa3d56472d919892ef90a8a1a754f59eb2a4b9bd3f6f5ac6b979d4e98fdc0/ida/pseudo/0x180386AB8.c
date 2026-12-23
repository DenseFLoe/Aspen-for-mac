float __fastcall sincosf_special(float a1, __int64 a2, int a3)
{
  float v4; // [rsp+78h] [rbp+20h]

  v4 = a1;
  if ( (LODWORD(a1) & 0x7F800000) == 0x7F800000 )
  {
    if ( (LODWORD(a1) & 0x7FFFFF) != 0 )
    {
      if ( (~(LODWORD(a1) >> 22) & 1) == 0 )
      {
        handle_errorf(a2, a3, SLODWORD(a1), 1u, 0, 0x21u, a1, 0.0, 1);
        return v4;
      }
      LODWORD(v4) = LODWORD(a1) | 0x400000;
    }
    else
    {
      v4 = NAN;
    }
    handle_errorf(a2, a3, SLODWORD(v4), 1u, 8, 0x21u, a1, 0.0, 1);
  }
  return v4;
}
