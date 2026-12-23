// local variable allocation has failed, the output may be wrong!
float __cdecl sinf(float X)
{
  __m128d v1; // xmm2
  unsigned __int64 v2; // r10
  char v3; // r11
  double v4; // xmm4_8
  __m128i v5; // xmm0
  double v6; // xmm2_8
  double v7; // xmm4_8
  unsigned int v8; // eax
  double v9; // xmm2_8
  double v10; // xmm2_8
  __int64 v11; // xmm0_8^8
  __int128 v12; // kr00_16
  double v13; // r9
  unsigned __int128 v14; // xmm0
  __m128d v15; // xmm2
  __m128 v16; // xmm1
  __int128 v17; // xmm4
  unsigned __int64 v18; // r11
  __int64 v19; // r10
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned __int64 v22; // r11
  unsigned __int64 v23; // r9
  __int64 v24; // r10
  unsigned __int128 v25; // kr20_16
  unsigned __int64 v26; // rdx
  bool v27; // cf
  unsigned __int64 v28; // r10
  unsigned __int64 v29; // r11
  __int64 v31; // rcx
  __int64 v32; // r11
  __int64 v33; // rcx
  double v34; // r10
  char v35; // [rsp+10h] [rbp-48h]
  unsigned int v36; // [rsp+20h] [rbp-38h] BYREF
  __int64 v37[6]; // [rsp+28h] [rbp-30h] BYREF

  if ( dword_18054FE90 == 0 )
  {
    v1 = 0;
    if ( (_mm_cvtsi128_si32(*(__m128i *)&X) & 0x7F800000) != 0x7F800000 )
    {
      *(double *)&X = X;
      v2 = *(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFLL;
      if ( (*(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFuLL) <= 0x3FE921FB54442D18LL )
      {
        if ( (*(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFuLL) >= 0x3F80000000000000LL )
          return *(double *)&X
               + (0.008333333333333333 * (*(double *)&X * *(double *)&X)
                + -0.16666666666666666
                + (0.0000027557319223985893 * (*(double *)&X * *(double *)&X) + -0.0001984126984126984)
                * (*(double *)&X
                 * *(double *)&X
                 * (*(double *)&X
                  * *(double *)&X)))
               * (*(double *)&X
                * (*(double *)&X
                 * *(double *)&X));
        if ( (*(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFuLL) >= 0x3F20000000000000LL )
          *(double *)&X = *(double *)&X - *(double *)&X * *(double *)&X * *(double *)&X * 0.16666666666666666;
        return *(double *)&X;
      }
      v3 = 0;
      if ( *(_QWORD *)&X != v2 )
      {
        v3 = 1;
        *(double *)&X = 0.0 - *(double *)&X;
      }
      if ( v2 >= 0x416E848000000000LL )
      {
        _remainder_piby2d2f_forC(*(_QWORD *)&X, v37, &v36);
        v3 = v35;
        v8 = v36;
      }
      else
      {
        v4 = *(double *)&X;
        v1.m128d_f64[0] = *(double *)&X * 0.6366197723675814 + 0.5;
        v5 = _mm_cvttpd_epi32(v1);
        v6 = _mm_cvtepi32_pd(v5).m128d_f64[0];
        v7 = v4 - 1.5707963267341256 * v6;
        v8 = _mm_cvtsi128_si32(v5);
        *(double *)&X = v7 - 6.077100506506192e-11 * v6;
        if ( (__int64)((v2 >> 52) - ((unsigned __int64)(2LL * *(_QWORD *)&X) >> 53)) > 15 )
          *(double *)&X = v7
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
            if ( (v8 & 1) != 0 )
              *(_QWORD *)&X = 0x3FF0000000000000LL;
          }
          else
          {
            v9 = *(double *)&X * *(double *)&X;
            if ( (v8 & 1) != 0 )
              *(double *)&X = 1.0 - v9 * 0.5;
            else
              *(double *)&X = *(double *)&X - 0.16666666666666666 * *(double *)&X * v9;
          }
          goto Lsinf_sse2_adjust_region;
        }
      }
      v10 = *(double *)&X * *(double *)&X;
      if ( (v8 & 1) != 0 )
        *(double *)&X = -0.5 * v10
                      + 1.0
                      + (-0.0013888888888888887 * v10
                       + 0.041666666666666664
                       + (-0.0000002755731922398589 * v10 + 0.000024801587301587298) * (v10 * v10))
                      * (v10
                       * v10);
      else
        *(double *)&X = *(double *)&X
                      + (0.008333333333333333 * v10
                       + -0.16666666666666666
                       + (0.0000027557319223985893 * v10 + -0.0001984126984126984) * (v10 * v10))
                      * (*(double *)&X
                       * v10);
Lsinf_sse2_adjust_region:
      if ( (((unsigned __int8)(~v3 & ~(unsigned __int8)(v8 >> 1)) | (unsigned __int8)(v3 & (v8 >> 1))) & 1) == 0 )
        *(double *)&X = 0.0 - *(double *)&X;
      return *(double *)&X;
    }
  }
  else if ( (LODWORD(X) & 0x7F800000) != 0x7F800000 )
  {
    *((_QWORD *)&v12 + 1) = v11;
    *(double *)&v12 = X;
    v13 = fabs(X);
    if ( *(__int64 *)&v13 > 0x3FE921FB54442D18LL )
    {
      v14 = *(unsigned __int64 *)&v13;
      if ( *(__int64 *)&v13 >= 0x4170008AC0000000LL )
      {
        v18 = (*(_QWORD *)&v13 >> 52) - 1023LL;
        v19 = 134 - (v18 >> 3);
        v20 = *(_QWORD *)&v13 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL;
        v21 = v20 * *(_QWORD *)((char *)&unk_1803FE500 + v19);
        v22 = v18 & 7;
        v25 = __PAIR128__(
                v20 * _mm_srli_si128(*(__m128i *)((char *)&unk_1803FE500 + v19 + 8), 8).m128i_u64[0],
                ((unsigned __int64)v20 * (unsigned __int128)*(unsigned __int64 *)((char *)&unk_1803FE500 + v19)) >> 64)
            + (unsigned __int64)v20 * (unsigned __int128)*(unsigned __int64 *)((char *)&unk_1803FE500 + v19 + 8);
        v24 = *((_QWORD *)&v25 + 1);
        v23 = v25;
        v26 = 0;
        v27 = __CFSHR__(*((_QWORD *)&v25 + 1), 54 - v22);
        if ( v27 )
        {
          v24 = ~*((_QWORD *)&v25 + 1);
          v23 = ~(_QWORD)v25;
          v21 = ~v21;
          v26 = 0x8000000000000000uLL;
        }
        v17 = (v27 + (unsigned __int8)(*((_QWORD *)&v25 + 1) >> (54 - (unsigned __int8)v22))) & 3;
        v28 = (unsigned __int64)(v24 << ((unsigned __int8)v22 + 10)) >> ((unsigned __int8)v22 + 10);
        v29 = v22 - 54;
        if ( !_BitScanReverse64((unsigned __int64 *)&v31, v28) )
        {
          v28 = v23;
          v23 = v21;
          _BitScanReverse64((unsigned __int64 *)&v31, v28);
          v29 -= 64LL;
        }
        v32 = v31 + v29;
        v33 = v31 - 52;
        if ( v33 < 0 )
        {
          v28 = (v23 >> ((unsigned __int8)v33 + 64)) | (v28 << -(char)v33);
        }
        else if ( v33 != 0 )
        {
          v28 >>= v33;
        }
        *(_QWORD *)&v34 = ((v32 + 1023) << 52) | v26 | v28 & 0xFFEFFFFFFFFFFFFFuLL;
        v14 = *(unsigned __int64 *)&v34;
        *(double *)&v14 = v34 * 1.5707963267948966;
      }
      else
      {
        v15.m128d_f64[1] = 0x3FE45F306DC9C883LL;
        v15.m128d_f64[0] = fabs(v13) * 0.6366197723675814 + 0.5;
        v16 = (__m128)_mm_cvtepi32_epi64(_mm_cvttpd_epi32(v15));
        v17 = *(_OWORD *)&v16 & xmmword_1803F81A0;
        *(double *)v16.m128_u64 = _mm_cvtepi32_pd((__m128i)_mm_shuffle_ps(v16, v16, 8)).m128d_f64[0];
        *(double *)&v14 = v13
                        - *(double *)v16.m128_u64 * 1.5707963267341256
                        - *(double *)v16.m128_u64 * 6.077100506506192e-11;
      }
      if ( (v17 & 1) == 1 )
      {
        *((_QWORD *)&v14 + 1) = 0x3FF0000000000000LL;
        *(double *)&v14 = *(double *)&v14 * *(double *)&v14 * -0.5
                        + 1.0
                        + (*(double *)&v14
                         * *(double *)&v14
                         * (*(double *)&v14
                          * *(double *)&v14
                          * (*(double *)&v14 * *(double *)&v14 * -0.0000002755731922398589 + 0.000024801587301587298)
                          + -0.0013888888888888887)
                         + 0.041666666666666664)
                        * (*(double *)&v14
                         * *(double *)&v14
                         * (*(double *)&v14
                          * *(double *)&v14));
      }
      else
      {
        *(double *)&v14 = (*(double *)&v14
                         * *(double *)&v14
                         * (*(double *)&v14
                          * *(double *)&v14
                          * (*(double *)&v14 * *(double *)&v14 * 0.0000027557319223985893 + -0.0001984126984126984)
                          + 0.008333333333333333)
                         + -0.16666666666666666)
                        * (*(double *)&v14
                         * (*(double *)&v14
                          * *(double *)&v14))
                        + *(double *)&v14;
      }
      *(_OWORD *)&X = ~v12
                    & xmmword_1803F8170
                    ^ v14
                    ^ ~((unsigned __int128)_mm_cmpeq_epi64((__m128i)v17, (__m128i)xmmword_1803F8230)
                      | (unsigned __int128)_mm_cmpeq_epi64((__m128i)v17, (__m128i)xmmword_1803F81A0))
                    & xmmword_1803F8170;
    }
    else if ( *(__int64 *)&v13 >= 0x3F80000000000000LL )
    {
      *(double *)&X = (*(double *)&v12
                     * *(double *)&v12
                     * (*(double *)&v12
                      * *(double *)&v12
                      * (*(double *)&v12 * *(double *)&v12 * 0.0000027557319223985893 + -0.0001984126984126984)
                      + 0.008333333333333333)
                     + -0.16666666666666666)
                    * (*(double *)&v12
                     * (*(double *)&v12
                      * *(double *)&v12))
                    + *(double *)&v12;
    }
    else
    {
      if ( *(__int64 *)&v13 < 0x3F20000000000000LL )
        return X;
      *(double *)&X = *(double *)&v12 - *(double *)&v12 * *(double *)&v12 * *(double *)&v12 * 0.16666666666666666;
    }
    return *(double *)&X;
  }
  return sinf_special();
}
