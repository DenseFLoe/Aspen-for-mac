// local variable allocation has failed, the output may be wrong!
__m128 __fastcall pow_special(double a1, double a2, double a3, unsigned int a4)
{
  __int128 v4; // xmm6
  int v5; // r9d
  int v7; // [rsp+20h] [rbp-48h]
  int v8; // [rsp+28h] [rbp-40h]
  __int64 v9; // [rsp+30h] [rbp-38h]
  __int64 v10; // [rsp+38h] [rbp-30h]

  v4 = *(_OWORD *)&a3;
  if ( a4 == 2 )
  {
    v10 = *(_QWORD *)&a2;
    v9 = *(_QWORD *)&a1;
    v8 = 34;
    v5 = 2;
    v7 = 4;
    goto LABEL_10;
  }
  if ( a4 > 2 )
  {
    if ( a4 <= 6 )
    {
      v10 = *(_QWORD *)&a2;
      v9 = *(_QWORD *)&a1;
      v8 = 33;
      v5 = 1;
      v7 = 8;
      goto LABEL_10;
    }
    if ( a4 <= 8 )
    {
      v10 = *(_QWORD *)&a2;
      v9 = *(_QWORD *)&a1;
      v8 = 34;
      v5 = 4;
      v7 = 18;
      goto LABEL_10;
    }
    if ( a4 == 9 )
    {
      v10 = *(_QWORD *)&a2;
      v9 = *(_QWORD *)&a1;
      v8 = 34;
      v5 = 3;
      v7 = 17;
LABEL_10:
      handle_error((unsigned int)"pow", 29, LODWORD(a3), v5, v7, v8, v9, v10, 2);
    }
  }
  return (__m128)v4;
}
