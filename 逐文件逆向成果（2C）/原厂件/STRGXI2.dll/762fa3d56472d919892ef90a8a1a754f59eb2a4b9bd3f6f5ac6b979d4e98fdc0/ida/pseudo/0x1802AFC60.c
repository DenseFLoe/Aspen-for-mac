__int64 __fastcall sub_1802AFC60(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  _BYTE v6[8]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE *v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+38h] [rbp-10h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h]
  __int64 v12; // [rsp+60h] [rbp+18h]

  v12 = a3;
  v11 = a2;
  v10 = a1;
  if ( a1 != a2 && v11 != v12 )
  {
    v7 = unknown_libname_609(v6);
    v8 = unknown_libname_112(v12);
    v9 = unknown_libname_112(v11);
    v3 = unknown_libname_112(v10);
    sub_1802AF290(v3, v9, v8);
  }
  v4 = sub_1802AF910(v11, v12);
  sub_1802AF890(&v10, v4);
  return v10;
}
