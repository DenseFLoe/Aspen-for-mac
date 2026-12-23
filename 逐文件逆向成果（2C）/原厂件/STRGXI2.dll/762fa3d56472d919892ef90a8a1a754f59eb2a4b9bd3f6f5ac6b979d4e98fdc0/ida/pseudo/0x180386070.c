// local variable allocation has failed, the output may be wrong!
__m128 __fastcall powf_special(float a1, float a2, double a3, unsigned int a4)
{
  __int128 v4; // xmm6
  int v5; // r9d
  int v7; // [rsp+20h] [rbp-50h]
  int v8; // [rsp+28h] [rbp-48h]
  float v9; // [rsp+30h] [rbp-40h]
  float v10; // [rsp+38h] [rbp-38h]

  v4 = *(_OWORD *)&a3;
  if ( a4 == 1 )
  {
    v10 = a2;
    v9 = a1;
    v8 = 0;
    v5 = 0;
    goto LABEL_12;
  }
  if ( a4 == 2 )
  {
    v10 = a2;
    v9 = a1;
    v8 = 34;
    v5 = 2;
    v7 = 4;
    goto LABEL_13;
  }
  if ( a4 <= 2 )
    return (__m128)v4;
  if ( a4 <= 6 )
  {
    v10 = a2;
    v9 = a1;
    v8 = 33;
    v5 = 1;
LABEL_12:
    v7 = 8;
    goto LABEL_13;
  }
  if ( a4 == 7 )
  {
    v10 = a2;
    v9 = a1;
    v8 = 34;
    v5 = 4;
    v7 = 18;
    goto LABEL_13;
  }
  if ( a4 == 9 )
  {
    v10 = a2;
    v9 = a1;
    v8 = 34;
    v5 = 3;
    v7 = 17;
LABEL_13:
    handle_errorf((unsigned int)"powf", 29, LODWORD(a3), v5, v7, v8, LODWORD(v9), LODWORD(v10), 2);
  }
  return (__m128)v4;
}
