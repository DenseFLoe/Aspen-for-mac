float __cdecl asinf(float X)
{
  float v1; // xmm6_4
  __int64 v2; // rdx
  int v3; // ecx
  float result; // xmm0_4
  float v5; // xmm2_4
  float v6; // xmm3_4
  float v7; // xmm1_4
  float v8; // xmm1_4
  float v9; // [rsp+70h] [rbp+8h]
  float v10; // [rsp+78h] [rbp+10h]

  v9 = 0.0;
  v1 = X;
  v2 = LODWORD(X) & 0x80000000;
  v3 = (unsigned __int8)(LODWORD(X) >> 23) - 127;
  if ( fabs(X) > INFINITY )
  {
    handle_errorf((unsigned int)"asinf", 14, LODWORD(X) | 0x400000, 1, 0, 33, LODWORD(X), 0, 1);
    return result;
  }
  if ( v3 < -14 )
    goto LABEL_9;
  if ( v3 < 0 )
  {
    if ( (_DWORD)v2 != 0 )
      v1 = -X;
    if ( v3 < -1 )
    {
      v6 = 0.0;
      v5 = v1 * v1;
      v10 = v1 * v1;
    }
    else
    {
      v5 = (float)(1.0 - v1) * 0.5;
      v10 = v5;
      v9 = fsqrt(v5);
      v6 = v9;
      v1 = v9;
    }
    v7 = (float)((float)((float)((float)((float)((float)(-0.013381929f - (float)(v5 * 0.0039613745f)) * v5) - 0.05652987f)
                               * v5)
                       + 0.1841616f)
               * v5)
       / (float)(1.1049696f - (float)(v5 * 0.8364113f));
    if ( v3 < -1 )
      v8 = (float)(v7 * v1) + v1;
    else
      v8 = 0.7853981f
         - (float)((float)((float)((float)(v9 * 2.0) * v7)
                         - (float)(0.000000075497894f
                                 - (float)((float)((float)(v10
                                                         - (float)(COERCE_FLOAT(LODWORD(v6) & 0xFFFF0000)
                                                                 * COERCE_FLOAT(LODWORD(v6) & 0xFFFF0000)))
                                                 / (float)(COERCE_FLOAT(LODWORD(v6) & 0xFFFF0000) + v9))
                                         * 2.0)))
                 - (float)(0.7853981f - (float)(COERCE_FLOAT(LODWORD(v6) & 0xFFFF0000) * 2.0)));
    if ( (_DWORD)v2 != 0 )
      return -v8;
    return v8;
  }
  else
  {
    if ( X == 1.0 )
    {
      v1 = 1.5707964f;
LABEL_9:
      set_statfp(32, v2);
      return v1;
    }
    if ( X == -1.0 )
    {
      v1 = -1.5707964f;
      goto LABEL_9;
    }
    handle_errorf((unsigned int)"asinf", 14, -4194304, 1, 8, 33, LODWORD(X), 0, 1);
  }
  return result;
}
