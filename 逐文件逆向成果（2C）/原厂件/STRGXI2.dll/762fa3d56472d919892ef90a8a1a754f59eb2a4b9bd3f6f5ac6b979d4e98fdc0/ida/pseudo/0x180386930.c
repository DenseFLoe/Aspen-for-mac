// local variable allocation has failed, the output may be wrong!
__int64 __fastcall _remainder_piby2_fma3_bdl(double a1)
{
  __m128d v1; // xmm1

  v1.m128d_f64[1] = *(&a1 + 1);
  v1.m128d_f64[0] = a1 * 0.6366197723675814 + 6755399441055744.0 - 6755399441055744.0;
  return _mm_cvttpd_epi32(v1).m128i_u8[0] & 3;
}
