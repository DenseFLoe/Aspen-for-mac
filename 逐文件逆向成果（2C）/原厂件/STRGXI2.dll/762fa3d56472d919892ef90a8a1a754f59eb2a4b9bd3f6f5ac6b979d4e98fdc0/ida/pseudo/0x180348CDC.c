double __fastcall sub_180348CDC(double *Src, int a2, _DWORD *a3)
{
  int v4; // ebx
  double v6; // xmm0_8
  double v7; // xmm6_8
  double Srca[3]; // [rsp+30h] [rbp-98h] BYREF
  double v10[3]; // [rsp+48h] [rbp-80h] BYREF
  char v11[48]; // [rsp+60h] [rbp-68h] BYREF

  v4 = a2;
  if ( a2 == 0 || *Src == 0.0 )
    return sub_180348438(Src, 3);
  if ( a2 <= 0 )
  {
    v4 = -a2;
    unknown_libname_855(Srca, 3, &unk_1803F3ED0);
  }
  else
  {
    sub_1803489F0((__int64)Srca, 3, 10.0);
  }
  while ( 1 )
  {
    if ( (v4 & 1) != 0 )
      sub_1803488CC(Src, 3, Srca, 3, v11);
    v4 >>= 1;
    if ( v4 == 0 )
      break;
    unknown_libname_855(v10, 3, Srca);
    sub_1803488CC(Srca, 3, v10, 3, v11);
  }
  v6 = sub_180348438(Src, 3);
  v7 = v6;
  if ( v6 == 0.0 || v6 == *(double *)&qword_1804D67B8 || v6 == -*(double *)&qword_1804D67B8 )
  {
    *errno() = 34;
    if ( a3 != nullptr )
      *a3 |= 1u;
  }
  return v7;
}
