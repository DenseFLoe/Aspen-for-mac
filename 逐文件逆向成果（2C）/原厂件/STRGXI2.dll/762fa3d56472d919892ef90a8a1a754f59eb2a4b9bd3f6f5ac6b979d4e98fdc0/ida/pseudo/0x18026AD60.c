__int64 __fastcall sub_18026AD60(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  _BYTE v6[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+38h] [rbp-40h]
  __int64 v8; // [rsp+40h] [rbp-38h]
  __int64 v9; // [rsp+48h] [rbp-30h]
  __int64 v10; // [rsp+50h] [rbp-28h]
  __int64 v11; // [rsp+58h] [rbp-20h]
  __int64 v12; // [rsp+60h] [rbp-18h]
  __int64 v13; // [rsp+68h] [rbp-10h]

  v13 = -2;
  v7 = sub_1802798F0(a1);
  *(_BYTE *)unknown_libname_413(v7) = 0;
  *(_BYTE *)sub_18027AA50(v7) = 0;
  try
  {
    v9 = unknown_libname_48(a4);
    v10 = unknown_libname_49(a3);
    v11 = unknown_libname_46(a2);
    v8 = sub_18027B820(v7);
    v12 = sub_18027A960(a1, v6);
    v4 = unknown_libname_355(v8);
    sub_180272B20(v12, v4, v11, v10, v9);
  }
  catch ( ... )
  {
    sub_18027A660(a1, v7);
    throw;
  }
  return v7;
}
