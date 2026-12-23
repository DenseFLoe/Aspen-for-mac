// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180290150(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // [rsp+20h] [rbp-48h]
  __int64 v5; // [rsp+28h] [rbp-40h]
  _QWORD v6[4]; // [rsp+48h] [rbp-20h] BYREF

  v4 = 0;
  sub_1802488C0((__int64)v6, a1);
  if ( (unsigned __int8)unknown_libname_174((__int64)v6) != 0 )
  {
    try
    {
      v5 = unknown_libname_272(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
      if ( sub_18028FB90(v5, a2, a3) != a3 )
        v4 = 4;
    }
    catch ( ... )
    {
      sub_180257FD0((std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1), 4, true);
    }
  }
  else
  {
    v4 = 4;
  }
  sub_180257FD0((std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1), v4, false);
  sub_180249410(v6);
  return a1;
}
