__int64 __fastcall sub_1802C5790(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v6; // rax
  char v7; // [rsp+20h] [rbp-58h] BYREF
  char v8; // [rsp+21h] [rbp-57h] BYREF
  char v9; // [rsp+22h] [rbp-56h] BYREF
  _BYTE v10[5]; // [rsp+23h] [rbp-55h] BYREF
  __int64 v11; // [rsp+28h] [rbp-50h]
  __int64 v12; // [rsp+30h] [rbp-48h]
  __int64 v13; // [rsp+38h] [rbp-40h]
  __int64 v14; // [rsp+40h] [rbp-38h]
  __int64 v15; // [rsp+48h] [rbp-30h]
  __int64 v16; // [rsp+50h] [rbp-28h]
  __int64 v17; // [rsp+58h] [rbp-20h]
  __int64 v18; // [rsp+60h] [rbp-18h]

  v18 = -2;
  v1 = sub_1802C5F80(a1, &v10[1]);
  v11 = sub_1802C6B80(v1, 1);
  try
  {
    v12 = unknown_libname_700(v11);
    v17 = sub_1802C5F80(a1, &v9);
    v2 = unknown_libname_667(v12);
    sub_1802C3310(v17, v2, a1);
    v15 = unknown_libname_706(v11);
    v13 = sub_1802C5F80(a1, &v7);
    v3 = unknown_libname_667(v15);
    sub_1802C3310(v13, v3, a1);
    v14 = unknown_libname_708(v11);
    v16 = sub_1802C5F80(a1, &v8);
    v4 = unknown_libname_667(v14);
    sub_1802C3310(v16, v4, a1);
  }
  catch ( ... )
  {
    v6 = sub_1802C5F80(a1, v10);
    sub_1802C6DA0(v6, v11, 1);
    throw;
  }
  return v11;
}
