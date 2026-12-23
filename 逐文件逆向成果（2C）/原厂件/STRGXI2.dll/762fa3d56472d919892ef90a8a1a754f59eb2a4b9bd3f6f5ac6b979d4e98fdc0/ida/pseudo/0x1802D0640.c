// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802D0640(__int64 a1)
{
  char v2; // [rsp+30h] [rbp-38h] BYREF
  char v3; // [rsp+31h] [rbp-37h]
  __int64 v4; // [rsp+38h] [rbp-30h]
  void **v5[5]; // [rsp+40h] [rbp-28h] BYREF

  v4 = -2;
  unknown_libname_832(&v2);
  sub_180247F00((__int64)v5);
  v3 = sub_180303A00((unsigned int)&v2, (int)a1 + 72, (int)a1 + 104, (unsigned int)v5, 0);
  if ( v3 != 0 )
    sub_180294E80(*(__int64 **)(a1 + 64), v5);
  sub_180249010((__int64)v5);
  return sub_1802FEDF0(&v2);
}
