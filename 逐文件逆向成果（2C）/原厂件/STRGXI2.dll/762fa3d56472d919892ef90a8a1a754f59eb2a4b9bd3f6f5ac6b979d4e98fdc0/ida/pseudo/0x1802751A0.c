// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802751A0(__int64 a1, __int64 a2)
{
  char has_cancellation_token; // [rsp+30h] [rbp-A8h]
  int v4; // [rsp+34h] [rbp-A4h]
  int v5; // [rsp+38h] [rbp-A0h]
  unsigned int v6; // [rsp+40h] [rbp-98h]
  std::locale *v7; // [rsp+50h] [rbp-88h]
  unsigned __int8 *v8; // [rsp+58h] [rbp-80h]
  __int64 v9; // [rsp+68h] [rbp-70h]
  __int64 v10; // [rsp+70h] [rbp-68h] BYREF
  _QWORD v11[3]; // [rsp+78h] [rbp-60h] BYREF
  __int128 v12; // [rsp+90h] [rbp-48h] BYREF
  _BYTE v13[16]; // [rsp+A0h] [rbp-38h] BYREF
  char v14; // [rsp+B0h] [rbp-28h] BYREF

  v11[2] = -2;
  v4 = 0;
  sub_1802488C0((__int64)v11, a1);
  if ( (unsigned __int8)unknown_libname_174((__int64)v11) != 0 )
  {
    v7 = std::ios_base::getloc(*(int *)(*(_QWORD *)a1 + 4LL) + a1, (std::locale *)&v10);
    v6 = (unsigned int)sub_1802465F0(v7);
    sub_180249380(&v10);
    try
    {
      if ( a1 != 0 )
        v5 = *(_DWORD *)(*(_QWORD *)a1 + 4LL) + a1;
      else
        v5 = 0;
      has_cancellation_token = Concurrency::task_options::has_cancellation_token((Concurrency::task_options *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1));
      v9 = unknown_libname_272(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
      v12 = *(_OWORD *)sub_180247D30((__int64)v13, v9);
      v8 = (unsigned __int8 *)sub_18027E2A0(v6, (unsigned int)&v14, (unsigned int)&v12, v5, has_cancellation_token, a2);
      if ( (unsigned __int8)unknown_libname_256(v8) != 0 )
        v4 = 4;
    }
    catch ( ... )
    {
      sub_180257FD0((std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1), 4, true);
    }
  }
  sub_180257FD0((std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1), v4, false);
  sub_180249410(v11);
  return a1;
}
