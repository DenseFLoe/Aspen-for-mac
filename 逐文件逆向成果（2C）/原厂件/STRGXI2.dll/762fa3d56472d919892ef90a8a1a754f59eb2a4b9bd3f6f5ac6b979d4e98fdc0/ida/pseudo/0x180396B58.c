// local variable allocation has failed, the output may be wrong!
__m128 __fastcall handle_qnan2(int a1, double a2, int a3, __int64 a4)
{
  double v4; // xmm2_8
  __int128 v5; // xmm6
  int v6; // ebx
  __m128 result; // xmm0

  *((double *)&v5 + 1) = *(&a2 + 1);
  *(double *)&v5 = a2 + v4;
  v6 = a4;
  if ( dword_1804D7F90 != 0 )
  {
    *errno() = 33;
    ctrlfp(v6, 65472);
    return (__m128)v5;
  }
  else
  {
    umatherr(1, a1, a3, a4, v5, a4);
  }
  return result;
}
