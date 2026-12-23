double __fastcall call_matherr(unsigned int a1, __int64 a2, __int64 a3, double a4, __int64 a5, double a6, __int64 a7)
{
  _QWORD v9[4]; // [rsp+20h] [rbp-38h] BYREF
  double v10; // [rsp+40h] [rbp-18h]

  LODWORD(v9[0]) = a1;
  *(double *)&v9[2] = a4;
  v9[3] = a5;
  v10 = a6;
  v9[1] = a3;
  ctrlfp(a7, 65472);
  if ( (unsigned int)sub_1803979D8(v9) == 0 )
    set_errno_from_matherr(a1);
  return v10;
}
