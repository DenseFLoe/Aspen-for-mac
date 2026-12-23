float __cdecl acosf(float X)
{
  __int64 v1; // rdx
  int v2; // ecx
  float result; // xmm0_4
  float v4; // xmm6_4
  float v5; // xmm5_4
  float v6; // xmm1_4
  float v7; // xmm3_4
  float v8; // xmm6_4
  float v9; // [rsp+70h] [rbp+8h]
  float v10; // [rsp+78h] [rbp+10h]

  v9 = 0.0;
  v1 = LODWORD(X) & 0x80000000;
  v2 = (unsigned __int8)(LODWORD(X) >> 23) - 127;
  if ( fabs(X) > INFINITY )
  {
    handle_errorf((unsigned int)"acosf", 13, LODWORD(X) | 0x400000, 1, 0, 33, LODWORD(X), 0, 1);
    return result;
  }
  if ( v2 < -26 )
  {
    v4 = 1.5707964f;
LABEL_10:
    set_statfp(32, v1);
    return v4;
  }
  if ( v2 < 0 )
  {
    v5 = X;
    if ( (_DWORD)v1 != 0 )
      v5 = -X;
    if ( v2 < -1 )
    {
      v7 = 0.0;
      v6 = v5 * v5;
      v10 = v5 * v5;
    }
    else
    {
      v6 = (float)(1.0 - v5) * 0.5;
      v10 = v6;
      v9 = fsqrt(v6);
      v7 = v9;
      v5 = v9;
    }
    v8 = (float)((float)((float)((float)((float)((float)(-0.013381929f - (float)(v6 * 0.0039613745f)) * v6) - 0.05652987f)
                               * v6)
                       + 0.1841616f)
               * v6)
       / (float)(1.1049696f - (float)(v6 * 0.8364113f));
    if ( v2 < -1 )
    {
      return 1.5707963267948966 - (X - (6.123233995736766e-17 - (float)(v8 * X)));
    }
    else if ( (_DWORD)v1 != 0 )
    {
      return 3.141592653589793 - ((float)(v8 * v5) - 6.123233995736766e-17 + v7) * 2.0;
    }
    else
    {
      return (float)((float)((float)((float)(v10
                                           - (float)(COERCE_FLOAT(LODWORD(v7) & 0xFFFF0000)
                                                   * COERCE_FLOAT(LODWORD(v7) & 0xFFFF0000)))
                                   / (float)(COERCE_FLOAT(LODWORD(v7) & 0xFFFF0000) + v9))
                           * 2.0)
                   + (float)((float)(v5 * 2.0) * v8))
           + (float)(COERCE_FLOAT(LODWORD(v7) & 0xFFFF0000) * 2.0);
    }
  }
  else
  {
    if ( X == 1.0 )
      return 0.0;
    if ( X == -1.0 )
    {
      v4 = 3.1415927f;
      goto LABEL_10;
    }
    handle_errorf((unsigned int)"acosf", 13, -4194304, 1, 8, 33, LODWORD(X), 0, 1);
  }
  return result;
}
