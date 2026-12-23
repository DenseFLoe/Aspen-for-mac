__int64 __fastcall sub_18028DBC0(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rax
  _BYTE v4[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]
  __int64 v7; // [rsp+38h] [rbp-10h]

  v5 = *(_QWORD *)unknown_libname_454(a1);
  v6 = *a1;
  while ( *(_BYTE *)sub_18027AA70(v5) == 0 )
  {
    v7 = sub_18028DB70((__int64)a1, v5);
    v2 = unknown_libname_523((__int64)a1, (__int64)v4);
    if ( sub_180276670(v2, v7, a2) )
    {
      v5 = *(_QWORD *)unknown_libname_444(v5);
    }
    else
    {
      v6 = v5;
      v5 = *(_QWORD *)unknown_libname_424(v5);
    }
  }
  return v6;
}
