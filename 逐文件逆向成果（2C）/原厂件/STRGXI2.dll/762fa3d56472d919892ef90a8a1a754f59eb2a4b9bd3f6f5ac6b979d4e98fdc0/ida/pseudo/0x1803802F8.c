double __cdecl ldexp(double X, int Y)
{
  double v3; // xmm6_8
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // r9d
  int v12; // ecx
  double v13; // xmm0_8
  double v14; // xmm0_8
  int v15; // edx
  unsigned __int16 v16; // [rsp+56h] [rbp+Eh]
  int v17; // [rsp+60h] [rbp+18h] BYREF

  v16 = HIWORD(X);
  v3 = X;
  v4 = ctrlfp(8064, 65472);
  v5 = v16;
  v6 = v4;
  if ( (v16 & 0x7FF0) != 0x7FF0 )
  {
    if ( v3 == 0.0 )
      goto LABEL_21;
    LOWORD(v5) = v16 & 0x7FF0;
    decomp(v5, &v17);
    if ( Y >= 0 )
    {
      if ( v17 > 0x7FFFFFFF - Y )
        goto LABEL_22;
    }
    else if ( v17 < (int)(0x80000000 - Y) )
    {
      goto LABEL_16;
    }
    v15 = v17 + Y;
    if ( v17 + Y <= 2560 )
    {
      if ( v15 > 1024 )
      {
        set_exp((unsigned int)v17, (unsigned int)(v15 - 1536));
LABEL_23:
        v12 = 17;
        return except2(v12, 25, v9, v10, *(__int64 *)&v13, v6);
      }
      if ( v15 >= -2557 )
      {
        if ( v15 >= -1021 )
        {
          v3 = ((double (*)(void))set_exp)();
          goto LABEL_21;
        }
        set_exp((unsigned int)v17, (unsigned int)(v15 + 1536));
LABEL_17:
        v12 = 18;
        return except2(v12, 25, v9, v10, *(__int64 *)&v13, v6);
      }
LABEL_16:
      v13 = v14 * 0.0;
      goto LABEL_17;
    }
LABEL_22:
    v13 = copysign(Number, v14);
    goto LABEL_23;
  }
  v7 = sptype();
  if ( v7 > 0 )
  {
    if ( v7 > 2 )
    {
      if ( v7 == 3 )
        return handle_qnan2(25, v8, v9, v6);
      goto LABEL_6;
    }
LABEL_21:
    ctrlfp(v6, 65472);
    return v3;
  }
LABEL_6:
  v12 = 8;
  v13 = v3 + 1.0;
  return except2(v12, 25, v9, v10, *(__int64 *)&v13, v6);
}
