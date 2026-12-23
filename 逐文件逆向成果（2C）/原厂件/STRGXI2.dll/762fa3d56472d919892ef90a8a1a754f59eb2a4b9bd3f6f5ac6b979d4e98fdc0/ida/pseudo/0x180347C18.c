float __fastcall FDtento(float *Src, int a2, _DWORD *a3)
{
  int v4; // ebx
  float v6; // xmm0_4
  float v7; // xmm6_4
  float Srca[4]; // [rsp+30h] [rbp-68h] BYREF
  float v10[4]; // [rsp+40h] [rbp-58h] BYREF
  char v11[24]; // [rsp+50h] [rbp-48h] BYREF

  v4 = a2;
  if ( a2 == 0 || *Src == 0.0 )
    return FXp_getw(Src, 3);
  if ( a2 <= 0 )
  {
    v4 = -a2;
    unknown_libname_852(Srca, 3, &unk_1803F3EA8);
  }
  else
  {
    sub_18034798C((__int64)Srca, 3, 10.0);
  }
  while ( 1 )
  {
    if ( (v4 & 1) != 0 )
      sub_180347808(Src, 3, Srca, 3, v11);
    v4 >>= 1;
    if ( v4 == 0 )
      break;
    unknown_libname_852(v10, 3, Srca);
    sub_180347808(Srca, 3, v10, 3, v11);
  }
  v6 = FXp_getw(Src, 3);
  v7 = v6;
  if ( !isnan(v7) && v6 == 0.0 || v6 == *(float *)&dword_1804D6740 || v6 == (float)-*(float *)&dword_1804D6740 )
  {
    *errno() = 34;
    if ( a3 != nullptr )
      *a3 |= 1u;
  }
  return v7;
}
