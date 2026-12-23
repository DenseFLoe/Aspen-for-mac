__int64 __fastcall sub_1802C61A0(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rax
  _BYTE v4[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]
  __int64 v7; // [rsp+38h] [rbp-10h]

  v5 = *(_QWORD *)unknown_libname_711(a1);
  v6 = *a1;
  while ( *(_BYTE *)sub_1802C5FD0(v5) == 0 )
  {
    v7 = sub_1802C6020((__int64)a1, v5);
    v2 = unknown_libname_697((__int64)a1, (__int64)v4);
    if ( sub_180276670(v2, v7, a2) )
    {
      v5 = *(_QWORD *)unknown_libname_707(v5);
    }
    else
    {
      v6 = v5;
      v5 = *(_QWORD *)unknown_libname_699(v5);
    }
  }
  return v6;
}
