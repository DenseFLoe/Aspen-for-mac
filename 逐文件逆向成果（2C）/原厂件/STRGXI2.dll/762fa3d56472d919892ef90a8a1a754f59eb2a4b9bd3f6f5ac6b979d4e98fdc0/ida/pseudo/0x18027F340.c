__int64 __fastcall sub_18027F340(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v6; // rax
  __int64 v7; // [rsp+20h] [rbp-58h] BYREF
  char v8; // [rsp+28h] [rbp-50h] BYREF
  char v9; // [rsp+29h] [rbp-4Fh] BYREF
  _BYTE v10[6]; // [rsp+2Ah] [rbp-4Eh] BYREF
  __int64 v11; // [rsp+30h] [rbp-48h]
  __int64 v12; // [rsp+38h] [rbp-40h]
  __int64 v13; // [rsp+40h] [rbp-38h]
  __int64 v14; // [rsp+48h] [rbp-30h]
  __int64 v15; // [rsp+50h] [rbp-28h]
  __int64 v16; // [rsp+58h] [rbp-20h]
  __int64 v17; // [rsp+60h] [rbp-18h]

  v17 = -2;
  v1 = sub_18027A930(a1, (__int64)&v10[1]);
  v7 = sub_18027C160(v1, 1);
  try
  {
    v11 = unknown_libname_421(v7);
    v16 = sub_18027A930(a1, (__int64)&v10[2]);
    v2 = unknown_libname_348(v11);
    sub_1802722A0(v16, v2, (__int64)&v7);
    v14 = unknown_libname_436(v7);
    v12 = sub_18027A930(a1, (__int64)&v8);
    v3 = unknown_libname_348(v14);
    sub_1802722A0(v12, v3, (__int64)&v7);
    v13 = unknown_libname_441(v7);
    v15 = sub_18027A930(a1, (__int64)&v9);
    v4 = unknown_libname_348(v13);
    sub_1802722A0(v15, v4, (__int64)&v7);
  }
  catch ( ... )
  {
    v6 = sub_18027A930(a1, (__int64)v10);
    sub_18027C610(v6, v7, 1);
    throw;
  }
  *(_BYTE *)unknown_libname_412(v7) = 1;
  *(_BYTE *)sub_18027AA40(v7) = 1;
  return v7;
}
