_BYTE *__fastcall sub_1802B0C40(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rax
  size_t v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  size_t v7; // rax
  __int64 v8; // rax
  char v9; // [rsp+20h] [rbp-58h] BYREF
  char v10; // [rsp+21h] [rbp-57h] BYREF
  char v11; // [rsp+22h] [rbp-56h] BYREF
  _BYTE v12[5]; // [rsp+23h] [rbp-55h] BYREF
  __int64 *v13; // [rsp+28h] [rbp-50h]
  _QWORD *v14; // [rsp+30h] [rbp-48h]
  __int64 *v15; // [rsp+38h] [rbp-40h]
  _QWORD *v16; // [rsp+40h] [rbp-38h]
  _QWORD *v17; // [rsp+48h] [rbp-30h]
  __int64 v18; // [rsp+50h] [rbp-28h] BYREF
  __int64 v19; // [rsp+58h] [rbp-20h] BYREF
  __int64 *v20; // [rsp+60h] [rbp-18h]

  if ( (unsigned __int64)a1[3] < 0x10 )
  {
    if ( a2[3] >= 0x10u )
    {
      v18 = *a2;
      v14 = a2;
      v6 = sub_180235ED0((__int64)a1, (__int64)&v10);
      sub_1802343E0(v6, (__int64)v14);
      v7 = a1[2] + 1;
      v16 = a2;
      unknown_libname_84(a2, a1, v7);
      v20 = a1;
      v8 = sub_180235ED0((__int64)a1, (__int64)v12);
      return (_BYTE *)sub_180234020(v8, (__int64)v20, (__int64)&v18);
    }
    else
    {
      return sub_1802AFDF0(a1, a2);
    }
  }
  else if ( a2[3] < 0x10u )
  {
    v19 = *a1;
    v15 = a1;
    v3 = sub_180235ED0((__int64)a1, (__int64)&v11);
    sub_1802343E0(v3, (__int64)v15);
    v4 = a2[2] + 1LL;
    v13 = a1;
    unknown_libname_84(a1, a2, v4);
    v17 = a2;
    v5 = sub_180235ED0((__int64)a1, (__int64)&v9);
    return (_BYTE *)sub_180234020(v5, (__int64)v17, (__int64)&v19);
  }
  else
  {
    return (_BYTE *)sub_1802AF4E0((__int64)a1, (__int64)a2);
  }
}
