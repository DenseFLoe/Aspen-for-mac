// local variable allocation has failed, the output may be wrong!
__m128 __fastcall logf_special_common(float a1, double a2, int a3, int a4, __int64 a5)
{
  __int128 v6; // xmm6
  unsigned int v9; // r9d
  int v11; // [rsp+20h] [rbp-58h]
  unsigned int v12; // [rsp+28h] [rbp-50h]
  float v13; // [rsp+30h] [rbp-48h]

  v6 = *(_OWORD *)&a2;
  switch ( a3 )
  {
    case 1:
      v9 = 2;
      v13 = a1;
      v12 = 34;
      v11 = 4;
      goto LABEL_9;
    case 2:
      v9 = 1;
      v13 = a1;
      v12 = 33;
      v11 = 8;
LABEL_9:
      handle_errorf(a5, a4, SLODWORD(a2), v9, v11, v12, v13, 0.0, 1);
      return (__m128)v6;
    case 3:
      if ( (~(LODWORD(a1) >> 22) & 1) != 0 )
        handle_errorf(a5, a4, SLODWORD(a2), 1u, 8, 0x21u, a1, 0.0, 1);
      else
        handle_errorf(a5, a4, SLODWORD(a2), 1u, 0, 0x21u, a1, 0.0, 1);
      return (__m128)v6;
    default:
      return (__m128)v6;
  }
}
