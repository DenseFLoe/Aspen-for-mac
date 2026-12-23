// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180274D30(__int64 a1, int a2)
{
  char has_cancellation_token; // [rsp+30h] [rbp-B8h]
  int v4; // [rsp+34h] [rbp-B4h]
  int v5; // [rsp+38h] [rbp-B0h]
  int v6; // [rsp+3Ch] [rbp-ACh]
  int v7; // [rsp+48h] [rbp-A0h]
  __int64 v8; // [rsp+50h] [rbp-98h] BYREF
  __int64 v9; // [rsp+58h] [rbp-90h]
  std::locale *v10; // [rsp+60h] [rbp-88h]
  unsigned __int8 *v11; // [rsp+68h] [rbp-80h]
  const std::locale::facet *v12; // [rsp+70h] [rbp-78h]
  __int64 v13; // [rsp+78h] [rbp-70h]
  std::locale *v14; // [rsp+80h] [rbp-68h]
  _QWORD v15[3]; // [rsp+88h] [rbp-60h] BYREF
  __int128 v16; // [rsp+A0h] [rbp-48h] BYREF
  char v17[16]; // [rsp+B0h] [rbp-38h] BYREF
  char v18; // [rsp+C0h] [rbp-28h] BYREF

  v15[2] = -2;
  v4 = 0;
  sub_1802488C0((__int64)v15, a1);
  if ( (unsigned __int8)unknown_libname_174((__int64)v15) != 0 )
  {
    v14 = std::ios_base::getloc(*(int *)(*(_QWORD *)a1 + 4LL) + a1, (std::locale *)&v8);
    v10 = v14;
    v12 = sub_1802465F0(v14);
    sub_180249380(&v8);
    v5 = unknown_libname_258(*(int *)(*(_QWORD *)a1 + 4LL) + a1) & 0xE00;
    if ( v5 == 1024 || v5 == 2048 )
      v6 = a2;
    else
      v6 = a2;
    try
    {
      if ( a1 != 0 )
        v7 = *(_DWORD *)(*(_QWORD *)a1 + 4LL) + a1;
      else
        v7 = 0;
      has_cancellation_token = Concurrency::task_options::has_cancellation_token((Concurrency::task_options *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1));
      v13 = unknown_libname_272(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
      v16 = *(_OWORD *)sub_180247D30((__int64)v17, v13);
      v11 = (unsigned __int8 *)sub_18027E230(
                                 (_DWORD)v12,
                                 (unsigned int)&v18,
                                 (unsigned int)&v16,
                                 v7,
                                 has_cancellation_token,
                                 v6);
      if ( (unsigned __int8)unknown_libname_256(v11) != 0 )
        v4 = 4;
    }
    catch ( ... )
    {
      sub_180257FD0((std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1), 4, true);
    }
  }
  sub_180257FD0((std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1), v4, false);
  v9 = a1;
  sub_180249410(v15);
  return v9;
}
