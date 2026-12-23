// local variable allocation has failed, the output may be wrong!
float __cdecl cosf(float X)
{
  __int64 v1; // rcx
  double v2; // xmm0_8
  unsigned __int64 v3; // r10
  char v4; // al
  __m128i v5; // xmm0
  double v6; // xmm2_8
  double v7; // xmm4_8
  double v8; // xmm2_8
  double v9; // xmm2_8
  double v11; // kr00_8
  double v12; // r9
  double v13; // xmm0_8
  __m128 v14; // xmm1
  __int64 v15; // xmm4_8
  double v16; // xmm0_8
  __int64 v17; // rax
  double v18; // xmm0_8

  if ( dword_18054FE90 == 0 )
  {
    if ( (_mm_cvtsi128_si32(*(__m128i *)&X) & 0x7F800000) != 0x7F800000 )
    {
      v2 = X;
      *(double *)&v3 = fabs(v2);
      if ( fabs(v2) > 0.7853981633974483 )
      {
        if ( v3 >= 0x411E848000000000LL )
        {
          v2 = _remainder_piby2d2f_forAsm(v1, *(_QWORD *)&v2, 1);
        }
        else
        {
          v5 = _mm_cvttpd_epi32((__m128d)COERCE_UNSIGNED_INT64(fabs(v2) * 0.6366197723675814 + 0.5));
          v6 = _mm_cvtepi32_pd(v5).m128d_f64[0];
          v7 = *(double *)&v3 - 1.5707963267341256 * v6;
          v4 = _mm_cvtsi128_si32(v5);
          v2 = v7 - 6.077100506506192e-11 * v6;
          if ( (__int64)((v3 >> 52) - ((unsigned __int64)(2LL * *(_QWORD *)&v2) >> 53)) > 15 )
            v2 = v7
               - 6.077100506303966e-11 * v6
               - (2.0222662487959506e-21 * v6
                - (v7
                 - (v7
                  - 6.077100506303966e-11 * v6)
                 - 6.077100506303966e-11 * v6));
          if ( (unsigned __int64)(2 * COERCE__INT64(v7 - 6.077100506506192e-11 * v6)) >> 53 < 0x3F2 )
          {
            if ( (unsigned __int64)(2 * COERCE__INT64(v7 - 6.077100506506192e-11 * v6)) >> 53 <= 0x3DE )
            {
              if ( (v4 & 1) == 0 )
                v2 = 1.0;
            }
            else
            {
              v8 = v2 * v2;
              if ( (v4 & 1) != 0 )
                v2 = v2 - 0.16666666666666666 * v2 * v8;
              else
                v2 = 1.0 - v8 * 0.5;
            }
            goto Lcosf_sse2_adjust_region;
          }
        }
      }
      else
      {
        v4 = 0;
      }
      v9 = v2 * v2;
      if ( (v4 & 1) != 0 )
        v2 = v2
           + (0.008333333333333333 * v9
            + -0.16666666666666666
            + (0.0000027557319223985893 * v9 + -0.0001984126984126984) * (v9 * v9))
           * (v2
            * v9);
      else
        v2 = -0.5 * v9
           + 1.0
           + (-0.0013888888888888887 * v9
            + 0.041666666666666664
            + (-0.0000002755731922398589 * v9 + 0.000024801587301587298) * (v9 * v9))
           * (v9
            * v9);
Lcosf_sse2_adjust_region:
      if ( ((v4 + 1) & 2) != 0 )
        return 0.0 - v2;
      return v2;
    }
    return cosf_special();
  }
  if ( (LODWORD(X) & 0x7F800000) == 0x7F800000 )
    return cosf_special();
  v11 = X;
  v12 = fabs(X);
  if ( *(__int64 *)&v12 > 0x3FE921FB54442D18LL )
  {
    if ( *(__int64 *)&v12 >= 0x41E921FB60000000LL )
    {
      v17 = _remainder_piby2_fma3();
    }
    else
    {
      v14 = (__m128)_mm_cvtepi32_epi64(_mm_cvttpd_epi32((__m128d)COERCE_UNSIGNED_INT64(fabs(v12) * 0.6366197723675814 + 0.5)));
      v15 = v14.m128_i8[0] & 3;
      *(double *)v14.m128_u64 = _mm_cvtepi32_pd((__m128i)_mm_shuffle_ps(v14, v14, 8)).m128d_f64[0];
      v16 = v12 - *(double *)v14.m128_u64 * 1.5707963267341256 - *(double *)v14.m128_u64 * 6.077100506506192e-11;
      v17 = v15;
    }
    if ( (v17 & 1) != 0 )
      v18 = (v16
           * v16
           * (v16 * v16 * (v16 * v16 * 0.0000027557319223985893 + -0.0001984126984126984) + 0.008333333333333333)
           + -0.16666666666666666)
          * (v16
           * (v16
            * v16))
          + v16;
    else
      v18 = 1.0
          - v16 * v16 * 0.5
          + (v16
           * v16
           * (v16 * v16 * (v16 * v16 * -0.0000002755731922398589 + 0.000024801587301587298) + -0.0013888888888888887)
           + 0.041666666666666664)
          * (v16
           * v16
           * (v16
            * v16));
    *(_QWORD *)&v13 = *(_QWORD *)&v18 ^ ((unsigned __int64)(v17 + 1) >> 1 << 63);
  }
  else if ( *(__int64 *)&v12 >= 0x3F80000000000000LL )
  {
    return 1.0
         - v11 * v11 * 0.5
         + (v11
          * v11
          * (v11 * v11 * (v11 * v11 * -0.0000002755731922398589 + 0.000024801587301587298) + -0.0013888888888888887)
          + 0.041666666666666664)
         * (v11
          * v11
          * (v11
           * v11));
  }
  else if ( *(__int64 *)&v12 >= 0x3F20000000000000LL )
  {
    return 1.0 - v11 * (v11 * 0.5);
  }
  else
  {
    return 1.0 + 2.2250738585072014e-308;
  }
  return v13;
}
