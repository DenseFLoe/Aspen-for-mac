double __cdecl floor(double X)
{
  int v1; // eax
  bool v2; // zf
  __m128i v3; // xmm7
  __m128d v4; // xmm0
  int v5; // eax
  __m128i v6; // xmm2
  __m128i v7; // xmm1
  double v8; // xmm1_8
  double result; // st7
  __m128d v10; // xmm0
  __m128d v11; // xmm1
  __m128d v12; // xmm3
  double v13; // xmm0_8
  char v14; // [esp+0h] [ebp-8h]

  if ( __use_sse2_mathfcns == 0 )
    goto _floor;
  v1 = _mm_getcsr() & 0x7F80;
  v2 = v1 == 8064;
  if ( v1 == 8064 )
    v2 = (v14 & 0x7F) == 127;
  if ( v2 )
  {
    v3 = _mm_loadl_epi64((const __m128i *)&X);
    v4 = (__m128d)_mm_srli_epi64(v3, 0x34u);
    v5 = _mm_cvtsi128_si32((__m128i)v4);
    v6 = _mm_sub_epi32((__m128i)xmmword_103C1DF0, (__m128i)_mm_and_pd(v4, (__m128d)xmmword_103C1E20));
    v7 = _mm_srl_epi64(v3, v6);
    if ( (v5 & 0x800) != 0 )
    {
      v10 = (__m128d)_mm_loadl_epi64((const __m128i *)&X);
      v11 = (__m128d)_mm_sll_epi64(v7, v6);
      v12 = v10;
      if ( !isnan(v10.m128d_f64[0]) )
      {
        v13 = _mm_cmplt_pd(v10, v11).m128d_f64[0];
        if ( v5 < 3071 )
        {
          *(_QWORD *)&X = *(_QWORD *)&_mm_cmplt_pd(v12, (__m128d)xmmword_103C1E10).m128d_f64[0] & 0x3FF0000000000000LL
                        | 0x8000000000000000uLL;
          return X;
        }
        if ( v5 <= 3122 )
          return v11.m128d_f64[0] - COERCE_DOUBLE(*(_QWORD *)&v13 & 0x3FF0000000000000LL);
      }
      return X;
    }
    if ( v5 >= 1023 )
    {
      *(_QWORD *)&v8 = v7.m128i_i64[0] << v6.m128i_i8[0];
      if ( v5 <= 1074 )
      {
        X = v8;
        return v8;
      }
      return X;
    }
    return 0.0;
  }
  else
  {
_floor:
    _floor_default(X);
  }
  return result;
}
