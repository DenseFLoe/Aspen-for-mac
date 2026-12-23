__int64 __fastcall sub_18025EBD0(
        __int64 a1,
        unsigned __int8 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8)
{
  __int64 result; // rax
  __int64 v9; // [rsp+40h] [rbp-28h]

  v9 = sub_18025F2E0(a2, a3, a4, a5, a6, a7, a8);
  if ( a1 != 0 )
    return sub_1802D65D0(a1, v9);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  result = v9;
  if ( v9 != 0 )
    return (**(__int64 (__fastcall ***)(__int64, __int64))v9)(v9, 1);
  return result;
}
