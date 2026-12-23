// local variable allocation has failed, the output may be wrong!
__m128 __fastcall log_special_common(double a1, double a2, int a3, int a4, __int64 a5)
{
  __int128 v6; // xmm6
  unsigned int v9; // r9d
  int v11; // [rsp+20h] [rbp-48h]
  unsigned int v12; // [rsp+28h] [rbp-40h]
  double v13; // [rsp+30h] [rbp-38h]

  v6 = *(_OWORD *)&a2;
  switch ( a3 )
  {
    case 1:
      v9 = 2;
      v13 = a1;
      v12 = 34;
      v11 = 4;
      goto LABEL_8;
    case 2:
      v13 = a1;
      v12 = 33;
      v11 = 8;
      goto LABEL_5;
    case 3:
      v13 = a1;
      v12 = 33;
      v11 = 0;
LABEL_5:
      v9 = 1;
LABEL_8:
      handle_error(a5, a4, *(__int64 *)&a2, v9, v11, v12, v13, 0, 1);
      return (__m128)v6;
    default:
      return (__m128)v6;
  }
}
