double __fastcall sincos_special(double a1, __int64 a2, int a3)
{
  __int64 v4; // r8
  double v6; // [rsp+60h] [rbp+8h]

  v6 = a1;
  v4 = *(_QWORD *)&a1;
  if ( (*(_QWORD *)&a1 & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
  {
    if ( (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL) != 0 )
    {
      if ( (*(_QWORD *)&a1 & 0x8000000000000LL) == 0 )
      {
        v4 = *(_QWORD *)&a1 | 0x8000000000000LL;
        *(_QWORD *)&v6 = *(_QWORD *)&a1 | 0x8000000000000LL;
      }
      handle_error(a2, a3, v4, 1u, 0, 0x21u, a1, 0, 1);
    }
    else
    {
      v6 = NAN;
      handle_error(a2, a3, 0xFFF8000000000000uLL, 1u, 8, 0x21u, a1, 0, 1);
    }
  }
  return v6;
}
