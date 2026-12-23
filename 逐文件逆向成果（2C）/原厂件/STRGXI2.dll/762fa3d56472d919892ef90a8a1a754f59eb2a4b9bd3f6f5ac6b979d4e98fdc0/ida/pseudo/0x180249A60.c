// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180249A60(__int64 a1, int a2)
{
  __int64 v2; // r8
  char has_cancellation_token; // [rsp+30h] [rbp-A8h]
  unsigned int v5; // [rsp+34h] [rbp-A4h]
  int v6; // [rsp+38h] [rbp-A0h]
  unsigned int v7; // [rsp+40h] [rbp-98h]
  std::locale *v8; // [rsp+50h] [rbp-88h]
  __int64 v9; // [rsp+58h] [rbp-80h]
  __int64 v10; // [rsp+68h] [rbp-70h]
  __int64 v11; // [rsp+70h] [rbp-68h] BYREF
  _QWORD v12[3]; // [rsp+78h] [rbp-60h] BYREF
  __int128 v13; // [rsp+90h] [rbp-48h] BYREF
  _BYTE v14[16]; // [rsp+A0h] [rbp-38h] BYREF
  char v15; // [rsp+B0h] [rbp-28h] BYREF

  v12[2] = -2;
  v5 = 0;
  sub_1802488C0((__int64)v12, a1);
  if ( (unsigned __int8)unknown_libname_174(v12) != 0 )
  {
    v8 = (std::locale *)std::ios_base::getloc(*(int *)(*(_QWORD *)a1 + 4LL) + a1, &v11);
    v7 = (unsigned int)sub_1802465F0(v8);
    sub_180249380(&v11);
    try
    {
      if ( a1 != 0 )
        v6 = *(_DWORD *)(*(_QWORD *)a1 + 4LL) + a1;
      else
        v6 = 0;
      has_cancellation_token = Concurrency::task_options::has_cancellation_token((Concurrency::task_options *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1));
      v10 = unknown_libname_272(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
      v13 = *(_OWORD *)sub_180247D30((__int64)v14, v10);
      v9 = sub_180256CD0(v7, (unsigned int)&v15, (unsigned int)&v13, v6, has_cancellation_token, a2);
      if ( (unsigned __int8)unknown_libname_256(v9) != 0 )
        v5 = 4;
    }
    catch ( ... )
    {
      LOBYTE(v2) = 1;
      sub_180257FD0(*(int *)(*(_QWORD *)a1 + 4LL) + a1, 4, v2);
    }
  }
  sub_180257FD0(*(int *)(*(_QWORD *)a1 + 4LL) + a1, v5, 0);
  sub_180249410(v12);
  return a1;
}
