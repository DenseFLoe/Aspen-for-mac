// local variable allocation has failed, the output may be wrong!
float __cdecl logf(float X)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __m128i v3; // xmm3
  unsigned int v4; // eax
  float v5; // xmm5_4
  __m128i v6; // xmm2
  unsigned int v7; // eax
  __m128i v8; // xmm1
  unsigned int v9; // eax
  float v10; // xmm1_4
  float v11; // xmm0_4
  float v12; // xmm1_4
  __m128i v13; // xmm2
  __m128i v14; // xmm5
  float v15; // xmm5_4
  __int128 v16; // xmm2
  float v17; // xmm4_4
  unsigned __int32 v18; // xmm1_4
  unsigned __int32 v19; // eax
  float v20; // xmm1_4
  float v21; // xmm0_4
  float v22; // xmm1_4
  __int128 v23; // xmm2
  __m128i v24; // xmm5

  if ( dword_18054FE90 == 0 )
  {
    v3 = _mm_srli_epi32(*(__m128i *)&X, 0x17u);
    v4 = _mm_cvtsi128_si32(*(__m128i *)&X);
    v2 = v4;
    LODWORD(v2) = v4 & 0x7FFFFFFF;
    if ( (v4 & 0x7FFFFFFF) >= 0x7F800000 )
    {
      if ( v4 == 2139095040 )
        return X;
      if ( v4 != -8388608 )
        return logf_special(v2, v1, 3);
      return logf_special(v2, v1, 2);
    }
    v5 = _mm_cvtepi32_ps(_mm_sub_epi32(v3, (__m128i)xmmword_1803F80B0)).m128_f32[0];
    if ( X > 0.0 )
    {
      v6 = _mm_and_si128(*(__m128i *)&X, (__m128i)xmmword_1803F80A0);
      if ( v5 == -127.0 )
      {
        v13 = _mm_or_si128(v6, (__m128i)xmmword_1803F8030);
        *(float *)v13.m128i_i32 = *(float *)v13.m128i_i32 - 1.0;
        v14 = v13;
        v6 = _mm_and_si128(v13, (__m128i)xmmword_1803F80A0);
        v4 = _mm_cvtsi128_si32(v6);
        v5 = _mm_cvtepi32_ps(_mm_sub_epi32(_mm_srli_epi32(v14, 0x17u), (__m128i)xmmword_1803F80C0)).m128_f32[0];
      }
      v7 = 2 * (v4 & 0x8000) + (v4 & 0x7F0000);
      v8 = _mm_cvtsi32_si128(v7);
      if ( fabs(X - 1.0) < 0.0625 )
      {
        v11 = X - 1.0;
        v12 = v11 / (float)(v11 + 2.0);
        return (float)((float)((float)((float)((float)((float)(v12 + v12) * (float)(v12 + v12)) * 0.0125f) + 0.083333336f)
                             * (float)((float)(v12 + v12) * (float)((float)(v12 + v12) * (float)(v12 + v12))))
                     - (float)(v11 * v12))
             + v11;
      }
      else
      {
        v9 = HIWORD(v7);
        v10 = (float)(*(float *)_mm_or_si128(v8, (__m128i)xmmword_1803F8130).m128i_i32
                    - *(float *)_mm_or_si128(v6, (__m128i)xmmword_1803F8130).m128i_i32)
            * flt_1803FE2E0[v9];
        return (float)((float)(0.69311523f * v5) + flt_1803FDEC0[v9])
             + (float)((float)((float)(0.000031946183f * v5)
                             - (float)(v10 + (float)((float)((float)(v10 * 0.33333334f) + 0.5) * (float)(v10 * v10))))
                     + flt_1803FE0D0[v9]);
      }
    }
    if ( X != 0.0 )
      return logf_special(v2, v1, 2);
    return logf_special(v2, v1, 1);
  }
  v15 = _mm_cvtepi32_ps(_mm_sub_epi32(_mm_srli_epi32(*(__m128i *)&X, 23), (__m128i)xmmword_1803F80B0)).m128_f32[0];
  if ( COERCE_FLOAT(LODWORD(X) & 0x7F800000) == INFINITY )
  {
    if ( X == INFINITY )
      return X;
    if ( X != -INFINITY )
      return logf_special(v2, v1, 3);
    return logf_special(v2, v1, 2);
  }
  if ( X <= 0.0 )
  {
    if ( X != 0.0 )
      return logf_special(v2, v1, 2);
    return logf_special(v2, v1, 1);
  }
  v16 = *(_OWORD *)&X & xmmword_1803F80A0;
  v17 = X - 1.0;
  if ( v15 == -127.0 )
  {
    v23 = v16 | xmmword_1803F8030;
    *(float *)&v23 = *(float *)&v23 - 1.0;
    v24 = _mm_srli_epi32((__m128i)v23, 23);
    v16 = v23 & xmmword_1803F80A0;
    *(__int128 *)&X = v16;
    v15 = _mm_cvtepi32_ps(_mm_sub_epi32(v24, (__m128i)xmmword_1803F80C0)).m128_f32[0];
  }
  v18 = _mm_add_epi32(
          _mm_slli_epi32((__m128i)(*(_OWORD *)&X & xmmword_1803F80E0), 1),
          (__m128i)(*(_OWORD *)&X & xmmword_1803F80D0)).m128i_u32[0];
  if ( fabs(v17) < 0.0625 )
  {
    v21 = X - 1.0;
    v22 = v21 / (float)(v21 + 2.0);
    return (float)((float)((float)((float)(v22 + v22) * (float)((float)(v22 + v22) * (float)(v22 + v22)))
                         * (float)((float)(0.0125f * (float)((float)(v22 + v22) * (float)(v22 + v22))) + 0.083333336f))
                 - (float)(v21 * v22))
         + v21;
  }
  else
  {
    v19 = HIWORD(v18);
    v20 = (float)(COERCE_FLOAT(v18 | 0x3F000000) - COERCE_FLOAT(v16 | 0x3F000000)) * flt_1803FE2E0[HIWORD(v18)];
    return (float)((float)((float)(v15 * 0.000031946183f)
                         - (float)((float)((float)((float)(v20 * 0.33333334f) + 0.5) * (float)(v20 * v20)) + v20))
                 + flt_1803FE0D0[v19])
         + (float)((float)(v15 * 0.69311523f) + flt_1803FDEC0[v19]);
  }
}
