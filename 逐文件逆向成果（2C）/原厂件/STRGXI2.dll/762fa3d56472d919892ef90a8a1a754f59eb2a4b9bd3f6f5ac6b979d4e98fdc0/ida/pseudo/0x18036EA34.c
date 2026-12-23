float __cdecl atanf(float X)
{
  double v1; // xmm4_8
  double v2; // rax
  unsigned __int64 v3; // rcx
  double v4; // xmm5_8
  float result; // xmm0_4
  float v6; // xmm6_4
  double v7; // xmm5_8

  v1 = X;
  v2 = fabs(X);
  v3 = COERCE_UNSIGNED_INT64(X) & 0x8000000000000000uLL;
  if ( COERCE__INT64(X) < 0 )
    v1 = -v1;
  if ( *(_QWORD *)&v2 < 0x3FDC000000000000uLL )
  {
    v4 = 0.0;
LABEL_19:
    v7 = v4
       - (((v1 * v1 * 0.004706779342861492 + 0.19232454640210858) * (v1 * v1) + 0.2965285988192392)
        * (v1
         * v1
         * v1)
        / ((v1 * v1 * 0.2993096999596597 + 1.1107249999539954) * (v1 * v1) + 0.8895857968624323)
        - v1);
    if ( v3 != 0 )
      return -v7;
    return v7;
  }
  if ( *(_QWORD *)&v2 < 0x3FE6000000000000uLL )
  {
    v4 = 0.4636476090008061;
    v1 = (v1 * 2.0 - 1.0) / (v1 + 2.0);
    goto LABEL_19;
  }
  if ( *(_QWORD *)&v2 < 0x3FF3000000000000uLL )
  {
    v4 = 0.7853981633974483;
    v1 = (v1 - 1.0) / (v1 + 1.0);
    goto LABEL_19;
  }
  if ( *(_QWORD *)&v2 < 0x4003800000000000uLL )
  {
    v4 = 0.982793723247329;
    v1 = (v1 - 1.5) / (v1 * 1.5 + 1.0);
    goto LABEL_19;
  }
  if ( *(_QWORD *)&v2 > 0x7FF0000000000000uLL )
  {
    handle_errorf((unsigned int)"atanf", 15, LODWORD(X) | 0x400000, 1, 0, 33, LODWORD(X), 0, 1);
    return result;
  }
  if ( v1 <= 5512405943901487104.0 )
  {
    v4 = 1.5707963267948966;
    v1 = -1.0 / v1;
    goto LABEL_19;
  }
  if ( v3 != 0 )
    v6 = -*(double *)&qword_1804D6880;
  else
    v6 = *(double *)&qword_1804D6880;
  set_statfp(32, 0x7FF0000000000000LL);
  return v6;
}
