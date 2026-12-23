// local variable allocation has failed, the output may be wrong!
__m128 __fastcall handle_qnan1(int a1, double a2, __int64 a3, int a4)
{
  int v4; // ebx
  __int128 v5; // xmm6
  __m128 result; // xmm0

  v4 = a3;
  v5 = *(_OWORD *)&a2;
  if ( dword_1804D7F90 != 0 )
  {
    *errno() = 33;
    ctrlfp(v4, 65472);
    return (__m128)v5;
  }
  else
  {
    umatherr(1, a1, a3, a4, *(__int64 *)&a2, a3);
  }
  return result;
}
