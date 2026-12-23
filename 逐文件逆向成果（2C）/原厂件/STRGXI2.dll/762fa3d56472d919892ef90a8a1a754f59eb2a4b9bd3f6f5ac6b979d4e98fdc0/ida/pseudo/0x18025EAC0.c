__int64 __fastcall sub_18025EAC0(
        __int64 a1,
        unsigned __int8 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  __int64 result; // rax
  __int64 v11; // [rsp+50h] [rbp-28h]

  v11 = sub_18025F500(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  if ( a1 != 0 )
    return sub_1802D65D0(a1, v11);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
  result = v11;
  if ( v11 != 0 )
    return (**(__int64 (__fastcall ***)(__int64, __int64))v11)(v11, 1);
  return result;
}
