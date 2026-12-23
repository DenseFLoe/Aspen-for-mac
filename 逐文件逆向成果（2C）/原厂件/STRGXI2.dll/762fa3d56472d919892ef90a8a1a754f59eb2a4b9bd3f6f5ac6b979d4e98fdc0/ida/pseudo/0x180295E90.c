__int64 __fastcall sub_180295E90(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _BYTE v4[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]
  __int64 v9; // [rsp+48h] [rbp-10h]

  v9 = -2;
  v5 = sub_180298460(a1);
  *(_BYTE *)unknown_libname_189(v5) = 0;
  *(_BYTE *)sub_18024F210(v5) = 0;
  try
  {
    v7 = unknown_libname_138(a2);
    v6 = sub_18024FA20(v5);
    v8 = sub_18024DA70(a1, (__int64)v4);
    v2 = unknown_libname_126(v6);
    sub_180297740(v8, v2, v7);
  }
  catch ( ... )
  {
    sub_180298830(a1, v5);
    throw;
  }
  return v5;
}
