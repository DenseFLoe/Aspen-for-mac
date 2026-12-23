// local variable allocation has failed, the output may be wrong!
double __cdecl pow(double X, double Y)
{
  __int64 v2; // rcx
  __m128i v3; // xmm5
  double v4; // rdx
  double v5; // r8
  double v6; // r8
  double v7; // xmm6_8
  __m128i v8; // xmm2
  double v9; // xmm2_8
  double v10; // xmm1_8
  double v11; // xmm4_8
  double v12; // xmm5_8
  double v13; // xmm7_8
  double v14; // xmm2_8
  double v15; // xmm0_8
  double v16; // xmm1_8
  double v17; // xmm3_8
  double v18; // xmm7_8
  double v19; // xmm0_8
  double v20; // xmm7_8
  double v21; // xmm2_8
  double v22; // xmm4_8
  double v23; // xmm6_8
  double v24; // xmm0_8
  double v25; // xmm6_8
  __m128d v26; // xmm7
  __m128i v27; // xmm4
  double v28; // xmm1_8
  int v29; // ecx
  __int64 v30; // rax
  __int64 v31; // rcx
  double v32; // xmm2_8
  unsigned int v33; // r9d
  double v34; // xmm0_8
  double v35; // xmm1_8
  __int64 v36; // rcx
  unsigned int v37; // r11d
  char v38; // cl
  __int64 v39; // r11
  __m128i v40; // xmm2
  double v41; // r11
  signed __int64 v42; // r10
  double v43; // xmm0_8
  double v44; // xmm1_8
  double v45; // xmm3_8
  double v46; // xmm5_8
  double v47; // xmm7_8
  double v48; // xmm2_8
  double v49; // xmm1_8
  double v50; // xmm3_8
  double v51; // xmm2_8
  double v52; // xmm5_8
  double v53; // xmm7_8
  double v54; // xmm4_8
  double v55; // rax
  double v56; // rax
  __int64 v57; // r11
  double v58; // rax
  double v59; // rax
  __int64 v60; // r9
  double v61; // rax
  double v62; // rdx
  double v63; // r8
  double v64; // r8
  double v65; // xmm6_8
  __int128 v66; // xmm2
  unsigned __int64 v67; // xmm1_8
  __int64 v68; // xmm2_8
  __int64 v69; // xmm1_8
  double v70; // xmm5_8
  double v71; // xmm4_8
  double v72; // xmm2_8
  unsigned __int128 v73; // xmm0
  double v74; // xmm1_8
  double v75; // xmm3_8
  double v76; // xmm7_8
  __int128 v77; // xmm0
  double v78; // xmm7_8
  double v79; // xmm2_8
  double v80; // xmm4_8
  double v81; // xmm6_8
  double v82; // xmm0_8
  double v83; // xmm6_8
  __m128d v84; // xmm7
  __m128i v85; // xmm4
  double v86; // xmm1_8
  __int64 v87; // rax
  __int64 v88; // rcx
  double v89; // xmm2_8
  unsigned __int32 v90; // r9d
  double v91; // xmm0_8
  double v92; // xmm1_8
  __int64 v93; // rcx
  unsigned __int32 v94; // r11d
  char v95; // cl
  __int64 v96; // r11
  __m128i v97; // xmm5
  double v98; // r11
  signed __int64 v99; // r10
  double v100; // xmm0_8
  double v101; // xmm1_8
  double v102; // xmm3_8
  double v103; // xmm4_8
  double v104; // xmm7_8
  double v105; // xmm2_8
  double v106; // xmm1_8
  double v107; // xmm3_8
  double v108; // xmm5_8
  double v109; // xmm7_8
  double v110; // xmm4_8
  double v111; // rax
  double v112; // rax
  __int64 v113; // r11
  double v114; // rax
  double v115; // rax
  __int64 v116; // r9
  double v117; // rax
  double v120; // [rsp+30h] [rbp-98h]
  double v121; // [rsp+30h] [rbp-98h]
  double v122; // [rsp+40h] [rbp-88h]
  double v123; // [rsp+40h] [rbp-88h]
  unsigned __int64 v124; // [rsp+70h] [rbp-58h]

  if ( dword_18054FE90 != 0 )
  {
    v62 = X;
    v63 = Y;
    if ( fabs(Y) == 0.0 )
      return 1.0;
    if ( Y == 1.0 )
    {
      v111 = 0.0;
      if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
        v111 = X;
      if ( (*(_QWORD *)&v111 & 0xFFFFFFFFFFFFFLL) == 0 )
        return X;
      goto Lpow_fma3_x_is_nan;
    }
    v123 = 0.0;
    if ( (*(_QWORD *)&X & 0x8000000000000000uLL) != 0x8000000000000000uLL )
    {
      if ( X == 1.0 )
        return X;
      if ( X == 0.0 )
        goto Lpow_fma3_x_is_zero;
      if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) != 0x7FF0000000000000LL )
      {
        if ( (*(_QWORD *)&Y & 0x7FF0000000000000uLL) <= 0x43E0000000000000LL )
        {
          if ( (*(_QWORD *)&Y & 0x7FF0000000000000uLL) < 0x3C00000000000000LL )
            return Y + 1.0;
Lpow_fma3_log_x:
          v64 = X;
          v65 = _mm_cvtepi32_pd(_mm_sub_epi64(_mm_srli_epi64(*(__m128i *)&X, 52), (__m128i)xmmword_1803F6BF0)).m128d_f64[0];
          v66 = *(_OWORD *)&X & xmmword_1803F6BE0;
          if ( v65 == -1023.0 )
          {
            v66 |= xmmword_1803F6C40;
            *(double *)&v66 = *(double *)&v66 - 1.0;
            v97 = (__m128i)v66;
            *(_QWORD *)&v66 = v66 & 0xFFFFFFFFFFFFFLL;
            v64 = *(double *)&v66;
            v65 = _mm_cvtepi32_pd(_mm_sub_epi32(_mm_srli_epi64(v97, 52), (__m128i)xmmword_1803F6CE0)).m128d_f64[0];
          }
          v67 = 2 * (*(_QWORD *)&v64 & 0x80000000000LL) + (*(_QWORD *)&v64 & 0xFF00000000000LL);
          *(_QWORD *)&v63 = v67 >> 44;
          v68 = v66 | 0x3FE0000000000000LL;
          v69 = v67 | 0x3FE0000000000000LL;
          if ( fabs(X - 1.0) < 0.125 )
          {
            v100 = v69;
            v101 = *(double *)&v69 - *(double *)&v68;
            v102 = dbl_1803F6D10[*(_QWORD *)&v63] + dbl_1803F7520[*(_QWORD *)&v63];
            v103 = v101 * v102;
            v104 = (v101 - COERCE_DOUBLE(COERCE_UNSIGNED_INT64(v101 * v102) & 0xFFFFFFFFF8000000uLL) * v100) * v102;
            v105 = v104 + COERCE_DOUBLE(COERCE_UNSIGNED_INT64(v101 * v102) & 0xFFFFFFFFF8000000uLL);
            v106 = (v105 * 0.25 + 0.3333333333333333) * v105 * (v105 * v105);
            v107 = (v105 * (v105 * 0.1428571428571429 + 0.16666666666666666) + 0.2)
                 * v105
                 * (v105
                  * v105
                  * (v105
                   * v105));
            v108 = v104 * COERCE_DOUBLE(*(_QWORD *)&v103 & 0xFFFFFFFFF8000000uLL) + v104 * v104 * 0.5 + v104;
            v109 = *(_QWORD *)&v103 & 0xFFFFFFFFF8000000uLL;
            v110 = COERCE_DOUBLE(*(_QWORD *)&v103 & 0xFFFFFFFFF8000000uLL)
                 * COERCE_DOUBLE(*(_QWORD *)&v103 & 0xFFFFFFFFF8000000uLL)
                 * 0.5;
            v72 = v109 + v110;
            v74 = v65 * 0.000000057699990475432854
                + dbl_1803FD0B0[*(_QWORD *)&v63]
                - (v109
                 - (v109
                  + v110)
                 + v110
                 + v107
                 + v106
                 + v108);
            v75 = v74 - (v109 + v110);
            v73 = COERCE_UNSIGNED_INT64(dbl_1803FC8A0[*(_QWORD *)&v63]);
          }
          else
          {
            v70 = (*(double *)&v69 - *(double *)&v68) * dbl_1803F6D10[*(_QWORD *)&v63];
            v71 = (*(double *)&v69 - *(double *)&v68) * dbl_1803F7520[*(_QWORD *)&v63];
            v72 = v70 + v71;
            v73 = COERCE_UNSIGNED_INT64(dbl_1803FC8A0[*(_QWORD *)&v63]);
            v74 = v65 * 0.000000057699990475432854
                - (v70
                 - (v70
                  + v71)
                 + v71
                 + (v70 + v71)
                 * (v70 + v71)
                 * ((v70 + v71)
                  * ((v70 + v71) * ((v70 + v71) * ((v70 + v71) * 0.16666666666666666 + 0.2) + 0.25) + 0.3333333333333333)
                  + 0.5))
                + dbl_1803FD0B0[*(_QWORD *)&v63];
            v75 = v74 - (v70 + v71);
          }
          v76 = v65 * 0.6931471228599548 + *(double *)&v73;
          *(double *)&v73 = v76 + v75;
          v77 = v73 & xmmword_1803F6B70;
          v78 = v74 - (v72 + v75) + (v76 - (v76 + v75) + v75) + (v76 + v75 - *(double *)&v77);
          v79 = *(_QWORD *)&Y & 0xFFFFFFFFF8000000uLL;
          v80 = (Y - COERCE_DOUBLE(*(_QWORD *)&Y & 0xFFFFFFFFF8000000uLL)) * *(double *)&v77;
          v81 = *(double *)&v77 * COERCE_DOUBLE(*(_QWORD *)&Y & 0xFFFFFFFFF8000000uLL);
          v82 = (Y - v79) * v78 + v80 + v78 * v79 + *(double *)&v77 * v79;
          v83 = v81 - v82 + ((Y - v79) * v78 + v80 + v78 * v79);
          v84.m128d_f64[1] = *((double *)&v77 + 1);
          v84.m128d_f64[0] = v82 * 92.33248261689366;
          v62 = v82;
          if ( v82 * 92.33248261689366 <= 65536.0 )
          {
            if ( v84.m128d_f64[0] < -68800.0 )
            {
              v96 = *(_QWORD *)&v123;
Lpow_fma3_z_is_zero_or_inf:
              v116 = 7;
              if ( (v96 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
                v116 = 9;
              pow_special(v2, *(_QWORD *)&v62, *(_QWORD *)&v63, v116);
              return X;
            }
            v85 = _mm_cvtpd_epi32(v84);
            v86 = _mm_cvtepi32_pd(v85).m128d_f64[0];
            v87 = v85.m128i_i8[0] & 0x3F;
            v88 = (unsigned int)((v85.m128i_i32[0] - (int)v87) >> 6);
            v90 = 0;
            if ( (int)v88 <= -1022 )
              v90 = (v85.m128i_i32[0] - (int)v87) >> 6;
            v2 = (v88 + 1023) << 52;
            v89 = v82 - v86 * 0.010830424260348082 + v86 * -4.359010638708991e-10 + v83;
            v91 = (v89
                 * (v89
                  * (v89 * (v89 * (v89 * 0.001388888888888889 + 0.008333333333333333) + 0.041666666666666664)
                   + 0.16666666666666666)
                  + 0.5)
                 + 1.0)
                * v89;
            v92 = v91 * dbl_1803FDAC0[v87] + dbl_1803FDAC0[v87] + v91 * dbl_1803FD8C0[v87] + dbl_1803FD8C0[v87];
            if ( *(double *)&v2 != INFINITY )
            {
              v121 = *(double *)&v2;
              if ( v90 != 0 )
              {
                v93 = v90;
                v94 = 0;
                if ( v92 >= 1.0 )
                  v94 = v90;
                if ( v94 == -1022 )
                {
                  *(_QWORD *)&X = COERCE_UNSIGNED_INT64(v92 * v121) | *(unsigned __int64 *)&v123;
                }
                else
                {
                  if ( *(__int64 *)&v62 <= (__int64)0xC0874046DFEFD9D0uLL )
                  {
                    v95 = v90 + 50;
                    if ( (int)(v90 + 1074) < 0 )
                      v95 = 0;
                    v93 = 1LL << v95;
                  }
                  pow_special(v93, *(_QWORD *)&v62, 0, 8);
                }
              }
              else
              {
                *(_QWORD *)&X = COERCE_UNSIGNED_INT64(v92 * *(double *)&v2) | *(unsigned __int64 *)&v123;
              }
              return X;
            }
            if ( v92 < 1.0 )
            {
              *(_QWORD *)&X = *(unsigned __int64 *)&v92 | 0x7FE0000000000000LL | *(unsigned __int64 *)&v123;
              return X;
            }
          }
          v96 = *(_QWORD *)&v123 | 0x7FF0000000000000LL;
          goto Lpow_fma3_z_is_zero_or_inf;
        }
Lpow_fma3_ay_is_very_large:
        if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) != 0x7FF0000000000000LL )
        {
          if ( fabs(X) != 0.0 )
          {
            if ( X != -1.0 )
            {
              if ( fabs(X) < 1.0 )
              {
                v96 = 0;
                if ( signbit(Y) )
                  v96 = 0x7FF0000000000000LL;
              }
              else
              {
                v96 = 0;
                if ( !signbit(Y) )
                  v96 = 0x7FF0000000000000LL;
              }
              v115 = 0.0;
              if ( (*(_QWORD *)&Y & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
                v115 = Y;
              if ( (*(_QWORD *)&v115 & 0xFFFFFFFFFFFFFLL) == 0 )
              {
                if ( v115 != 0.0 )
                  return *(double *)&v96;
                goto Lpow_fma3_z_is_zero_or_inf;
              }
Lpow_fma3_y_is_nan:
              pow_special(v2, *(_QWORD *)&v62, *(_QWORD *)&Y, 4);
              return X;
            }
Lpow_fma3_x_is_neg_one:
            *(_QWORD *)&v62 = *(_QWORD *)&v123 | 0x3FF0000000000000LL;
            v112 = 0.0;
            if ( (*(_QWORD *)&Y & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
              v112 = Y;
            if ( (*(_QWORD *)&v112 & 0xFFFFFFFFFFFFFLL) == 0 )
              return *(_QWORD *)&v123 | 0x3FF0000000000000LL;
            goto Lpow_fma3_y_is_nan;
          }
Lpow_fma3_x_is_zero:
          if ( (*(_QWORD *)&Y & 0x7FF0000000000000LL) != 0x7FF0000000000000LL )
          {
            if ( !signbit(Y) )
              return v123;
            pow_special(v2, *(_QWORD *)&X, *(_QWORD *)&Y, 2);
            return X;
          }
          if ( Y == -INFINITY )
            return INFINITY;
          if ( (*(_QWORD *)&Y & 0xFFFFFFFFFFFFFLL) == 0 )
            return 0;
          goto Lpow_fma3_y_is_nan;
        }
      }
Lpow_fma3_x_is_inf_or_nan:
      v113 = 0;
      if ( !signbit(Y) )
        v113 = 0x7FF0000000000000LL;
      if ( (*(_QWORD *)&X & 0xFFFFFFFFFFFFFLL) == 0 )
      {
        v114 = 0.0;
        if ( (*(_QWORD *)&Y & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
          v114 = Y;
        if ( (*(_QWORD *)&v114 & 0xFFFFFFFFFFFFFLL) == 0 )
        {
          *(_QWORD *)&X = v113 | *(unsigned __int64 *)&v123;
          return X;
        }
        goto Lpow_fma3_y_is_nan;
      }
Lpow_fma3_x_is_nan:
      v117 = 0.0;
      if ( (*(_QWORD *)&Y & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
        v117 = Y;
      if ( (*(_QWORD *)&v117 & 0xFFFFFFFFFFFFFLL) != 0 )
        pow_special(v2, *(_QWORD *)&X, *(_QWORD *)&Y, 5);
      else
        pow_special(v2, *(_QWORD *)&X, *(_QWORD *)&Y, 3);
      return X;
    }
    if ( (*(_QWORD *)&Y & 0x7FF0000000000000uLL) > 0x43E0000000000000LL )
      goto Lpow_fma3_ay_is_very_large;
    v98 = fabs(Y);
    v2 = 52;
    v99 = ((*(_QWORD *)&Y & 0x7FFFFFFFFFFFFFFFuLL) >> 52) - 1023;
    if ( v99 >= 0 )
    {
      v2 = ((*(_QWORD *)&Y & 0x7FFFFFFFFFFFFFFFuLL) >> 52) - 1023;
      if ( v99 > 53 )
      {
Lpow_fma3_continue_after_y_int_check:
        if ( *(_QWORD *)&X == 0x8000000000000000uLL )
          goto Lpow_fma3_x_is_zero;
        if ( X == -1.0 )
          goto Lpow_fma3_x_is_neg_one;
        if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) != 0x7FF0000000000000LL )
        {
          *(__m128i *)&X = (__m128i)(*(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFLL);
          goto Lpow_fma3_log_x;
        }
        goto Lpow_fma3_x_is_inf_or_nan;
      }
      if ( (*(_QWORD *)&v98
          & (0xFFFFFFFFFFFFFuLL >> ((unsigned __int8)((*(_QWORD *)&Y & 0x7FFFFFFFFFFFFFFFuLL) >> 52) + 1))) == 0 )
      {
        if ( (*(_QWORD *)&v98
            & (0x10000000000000uLL >> ((unsigned __int8)((*(_QWORD *)&Y & 0x7FFFFFFFFFFFFFFFuLL) >> 52) + 1))) != 0 )
          v123 = -0.0;
        goto Lpow_fma3_continue_after_y_int_check;
      }
    }
    if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) != 0x7FF0000000000000LL )
    {
      if ( *(_QWORD *)&X != 0x8000000000000000uLL )
      {
        pow_special(v2, *(_QWORD *)&X, *(_QWORD *)&Y, 6);
        return X;
      }
      goto Lpow_fma3_x_is_zero;
    }
    goto Lpow_fma3_x_is_inf_or_nan;
  }
  v4 = X;
  v5 = Y;
  if ( fabs(Y) == 0.0 )
    return 1.0;
  if ( Y != 1.0 )
  {
    v122 = 0.0;
    if ( (*(_QWORD *)&X & 0x8000000000000000uLL) != 0x8000000000000000uLL )
    {
      if ( X == 1.0 )
        return X;
      if ( X == 0.0 )
        goto Lpow_sse2_x_is_zero;
      if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
        goto Lpow_sse2_x_is_inf_or_nan;
      if ( (*(_QWORD *)&Y & 0x7FF0000000000000uLL) <= 0x43E0000000000000LL )
      {
        if ( (*(_QWORD *)&Y & 0x7FF0000000000000uLL) < 0x3C00000000000000LL )
          return Y + 1.0;
Lpow_sse2_log_x:
        v6 = X;
        v7 = _mm_cvtepi32_pd(_mm_sub_epi64(_mm_srli_epi64(*(__m128i *)&X, 0x34u), (__m128i)xmmword_1803F6BF0)).m128d_f64[0];
        v8 = _mm_and_si128(*(__m128i *)&X, (__m128i)xmmword_1803F6BE0);
        if ( v7 == -1023.0 )
        {
          v40 = _mm_or_si128(v8, (__m128i)xmmword_1803F6C40);
          *(double *)v40.m128i_i64 = *(double *)v40.m128i_i64 - 1.0;
          v3.m128i_i64[0] = v40.m128i_i64[0];
          v8 = _mm_and_si128(v40, (__m128i)xmmword_1803F6BE0);
          v6 = *(double *)v8.m128i_i64;
          v7 = _mm_cvtepi32_pd(_mm_sub_epi32(_mm_srli_epi64(v3, 0x34u), (__m128i)xmmword_1803F6CE0)).m128d_f64[0];
        }
        v124 = 2 * (*(_QWORD *)&v6 & 0x80000000000LL) + (*(_QWORD *)&v6 & 0xFF00000000000LL);
        *(_QWORD *)&v5 = v124 >> 44;
        *(_QWORD *)&v9 = _mm_or_si128(v8, (__m128i)xmmword_1803F6C50).m128i_u64[0];
        *(_QWORD *)&v10 = _mm_or_si128((__m128i)v124, (__m128i)xmmword_1803F6C50).m128i_u64[0];
        if ( fabs(X - 1.0) < 0.125 )
        {
          v43 = v10;
          v44 = v10 - v9;
          v45 = dbl_1803F6D10[*(_QWORD *)&v5] + dbl_1803F7520[*(_QWORD *)&v5];
          *(_QWORD *)&v46 = COERCE_UNSIGNED_INT64(v44 * v45) & 0xFFFFFFFFF8000000uLL;
          v47 = (v44 - v46 * v43) * v45;
          v48 = v47 + v46;
          v49 = (0.25 * v48 + 0.3333333333333333) * v48 * (v48 * v48);
          v50 = ((0.1428571428571429 * v48 + 0.16666666666666666) * v48 + 0.2) * v48 * (v48 * v48 * (v48 * v48));
          v51 = v46;
          v52 = v46 * v47 + v47 * v47 * 0.5 + v47;
          v53 = v51;
          v54 = v51 * v51 * 0.5;
          v14 = v51 + v54;
          v16 = 0.000000057699990475432854 * v7 + dbl_1803FD0B0[*(_QWORD *)&v5] - (v53 - v14 + v54 + v50 + v49 + v52);
          v17 = v16 - v14;
          v15 = dbl_1803FC8A0[*(_QWORD *)&v5];
        }
        else
        {
          v11 = v10 - v9;
          v12 = v11 * dbl_1803F6D10[*(_QWORD *)&v5];
          v13 = v11 * dbl_1803F7520[*(_QWORD *)&v5];
          v14 = v12 + v13;
          v15 = dbl_1803FC8A0[*(_QWORD *)&v5];
          v16 = 0.000000057699990475432854 * v7
              - ((0.3333333333333333 * v14 + 0.5) * (v14 * v14)
               + ((0.16666666666666666 * v14 + 0.2) * v14 + 0.25) * (v14 * v14 * (v14 * v14))
               + (v12
                - v14
                + v13))
              + dbl_1803FD0B0[*(_QWORD *)&v5];
          v17 = v16 - v14;
        }
        v18 = v15 + 0.6931471228599548 * v7;
        *(_QWORD *)&v19 = COERCE_UNSIGNED_INT64(v18 + v17) & 0xFFFFFFFFF8000000uLL;
        v20 = v16 - (v14 + v17) + (v18 - (v18 + v17) + v17) + (v18 + v17 - v19);
        *(_QWORD *)&v21 = *(_QWORD *)&Y & 0xFFFFFFFFF8000000uLL;
        v22 = (Y - COERCE_DOUBLE(*(_QWORD *)&Y & 0xFFFFFFFFF8000000uLL)) * v19;
        v23 = v19 * COERCE_DOUBLE(*(_QWORD *)&Y & 0xFFFFFFFFF8000000uLL);
        v24 = (Y - v21) * v20 + v22 + v20 * v21 + v19 * v21;
        v25 = v23 - v24 + ((Y - v21) * v20 + v22 + v20 * v21);
        v26 = (__m128d)0x40571547652B82FEuLL;
        v26.m128d_f64[0] = 92.33248261689366 * v24;
        v4 = v24;
        if ( 92.33248261689366 * v24 <= 65536.0 )
        {
          if ( v26.m128d_f64[0] < -68800.0 )
          {
            *(double *)&v39 = v122;
Lpow_sse2_z_is_zero_or_inf:
            v60 = 7;
            if ( (v39 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
              v60 = 9;
            return pow_special(v2, *(_QWORD *)&v4, *(_QWORD *)&v5, v60);
          }
          v27 = _mm_cvtpd_epi32(v26);
          v28 = _mm_cvtepi32_pd(v27).m128d_f64[0];
          v29 = _mm_cvtsi128_si32(v27);
          v30 = v29 & 0x3F;
          v31 = (unsigned int)((v29 - (int)v30) >> 6);
          v33 = 0;
          if ( (int)v31 <= -1022 )
            v33 = v31;
          v2 = (v31 + 1023) << 52;
          v32 = v24 - 0.010830424260348082 * v28 + v28 * -4.359010638708991e-10 + v25;
          v34 = (0.041666666666666664 * v32 + 0.16666666666666666) * (v32 * v32 * v32)
              + (0.001388888888888889 * v32 + 0.008333333333333333) * (v32 * v32 * (v32 * v32 * v32))
              + (0.5 * v32 + 1.0) * v32;
          v35 = dbl_1803FDAC0[v30] * v34 + dbl_1803FDAC0[v30] + dbl_1803FD8C0[v30] * v34 + dbl_1803FD8C0[v30];
          if ( *(double *)&v2 != INFINITY )
          {
            v120 = *(double *)&v2;
            if ( v33 != 0 )
            {
              v36 = v33;
              v37 = 0;
              if ( v35 >= 1.0 )
                v37 = v33;
              if ( v37 == -1022 )
              {
                *(_QWORD *)&X = COERCE_UNSIGNED_INT64(v35 * v120) | *(_QWORD *)&v122;
              }
              else
              {
                if ( *(__int64 *)&v4 <= (__int64)0xC0874046DFEFD9D0uLL )
                {
                  v38 = v33 + 50;
                  if ( (int)(v33 + 1074) < 0 )
                    v38 = 0;
                  v36 = 1LL << v38;
                }
                return pow_special(v36, *(_QWORD *)&v4, 0, 8);
              }
            }
            else
            {
              *(_QWORD *)&X = COERCE_UNSIGNED_INT64(v35 * *(double *)&v2) | *(_QWORD *)&v122;
            }
            return X;
          }
          if ( v35 < 1.0 )
          {
            *(_QWORD *)&X = *(_QWORD *)&v35 | 0x7FE0000000000000LL | *(_QWORD *)&v122;
            return X;
          }
        }
        v39 = *(_QWORD *)&v122 | 0x7FF0000000000000LL;
        goto Lpow_sse2_z_is_zero_or_inf;
      }
    }
    else if ( (*(_QWORD *)&Y & 0x7FF0000000000000uLL) <= 0x43E0000000000000LL )
    {
      v41 = fabs(Y);
      v2 = 52;
      v42 = ((*(_QWORD *)&Y & 0x7FFFFFFFFFFFFFFFuLL) >> 52) - 1023;
      if ( v42 >= 0 )
      {
        v2 = ((*(_QWORD *)&Y & 0x7FFFFFFFFFFFFFFFuLL) >> 52) - 1023;
        if ( v42 > 53 )
        {
Lpow_sse2_continue_after_y_int_check:
          if ( *(_QWORD *)&X == 0x8000000000000000uLL )
            goto Lpow_sse2_x_is_zero;
          if ( X == -1.0 )
            goto Lpow_sse2_x_is_neg_one;
          if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) != 0x7FF0000000000000LL )
          {
            X = fabs(X);
            goto Lpow_sse2_log_x;
          }
Lpow_sse2_x_is_inf_or_nan:
          v57 = 0;
          if ( !signbit(Y) )
            v57 = 0x7FF0000000000000LL;
          if ( (*(_QWORD *)&X & 0xFFFFFFFFFFFFFLL) == 0 )
          {
            v58 = 0.0;
            if ( (*(_QWORD *)&Y & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
              v58 = Y;
            if ( (*(_QWORD *)&v58 & 0xFFFFFFFFFFFFFLL) == 0 )
            {
              *(_QWORD *)&X = v57 | *(_QWORD *)&v122;
              return X;
            }
            return pow_special(v2, *(_QWORD *)&v4, *(_QWORD *)&Y, 4);
          }
          goto Lpow_sse2_x_is_nan;
        }
        if ( (*(_QWORD *)&v41
            & (0xFFFFFFFFFFFFFuLL >> ((unsigned __int8)((*(_QWORD *)&Y & 0x7FFFFFFFFFFFFFFFuLL) >> 52) + 1))) == 0 )
        {
          if ( (*(_QWORD *)&v41
              & (0x10000000000000uLL >> ((unsigned __int8)((*(_QWORD *)&Y & 0x7FFFFFFFFFFFFFFFuLL) >> 52) + 1))) != 0 )
            v122 = -0.0;
          goto Lpow_sse2_continue_after_y_int_check;
        }
      }
      if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) != 0x7FF0000000000000LL )
      {
        if ( *(_QWORD *)&X != 0x8000000000000000uLL )
          return pow_special(v2, *(_QWORD *)&X, *(_QWORD *)&Y, 6);
        goto Lpow_sse2_x_is_zero;
      }
      goto Lpow_sse2_x_is_inf_or_nan;
    }
    if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) != 0x7FF0000000000000LL )
    {
      if ( fabs(X) != 0.0 )
      {
        if ( X != -1.0 )
        {
          if ( fabs(X) < 1.0 )
          {
            *(double *)&v39 = 0.0;
            if ( signbit(Y) )
              *(double *)&v39 = INFINITY;
          }
          else
          {
            *(double *)&v39 = 0.0;
            if ( !signbit(Y) )
              *(double *)&v39 = INFINITY;
          }
          v59 = 0.0;
          if ( (*(_QWORD *)&Y & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
            v59 = Y;
          if ( (*(_QWORD *)&v59 & 0xFFFFFFFFFFFFFLL) == 0 )
          {
            if ( v59 != 0.0 )
              return *(double *)&v39;
            goto Lpow_sse2_z_is_zero_or_inf;
          }
          return pow_special(v2, *(_QWORD *)&v4, *(_QWORD *)&Y, 4);
        }
Lpow_sse2_x_is_neg_one:
        *(_QWORD *)&v4 = *(_QWORD *)&v122 | 0x3FF0000000000000LL;
        v56 = 0.0;
        if ( (*(_QWORD *)&Y & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
          v56 = Y;
        if ( (*(_QWORD *)&v56 & 0xFFFFFFFFFFFFFLL) == 0 )
        {
          *(_QWORD *)&X = *(_QWORD *)&v122 | 0x3FF0000000000000LL;
          return X;
        }
        return pow_special(v2, *(_QWORD *)&v4, *(_QWORD *)&Y, 4);
      }
Lpow_sse2_x_is_zero:
      if ( (*(_QWORD *)&Y & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
      {
        if ( Y != -INFINITY )
        {
          if ( (*(_QWORD *)&Y & 0xFFFFFFFFFFFFFLL) == 0 )
            return 0.0;
          return pow_special(v2, *(_QWORD *)&v4, *(_QWORD *)&Y, 4);
        }
      }
      else if ( !signbit(Y) )
      {
        return v122;
      }
      return pow_special(v2, *(_QWORD *)&X, *(_QWORD *)&Y, 2);
    }
    goto Lpow_sse2_x_is_inf_or_nan;
  }
  v55 = 0.0;
  if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
    v55 = X;
  if ( (*(_QWORD *)&v55 & 0xFFFFFFFFFFFFFLL) != 0 )
  {
Lpow_sse2_x_is_nan:
    v61 = 0.0;
    if ( (*(_QWORD *)&Y & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
      v61 = Y;
    if ( (*(_QWORD *)&v61 & 0xFFFFFFFFFFFFFLL) != 0 )
      return pow_special(v2, *(_QWORD *)&X, *(_QWORD *)&Y, 5);
    else
      return pow_special(v2, *(_QWORD *)&X, *(_QWORD *)&Y, 3);
  }
  return X;
}
