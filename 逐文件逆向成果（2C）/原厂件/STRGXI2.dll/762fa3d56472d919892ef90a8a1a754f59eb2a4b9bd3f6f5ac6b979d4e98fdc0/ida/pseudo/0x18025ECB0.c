__int64 __fastcall sub_18025ECB0(
        __int64 a1,
        unsigned __int8 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        char a9)
{
  __int64 result; // rax
  __int64 v10; // [rsp+40h] [rbp-28h]

  v10 = sub_18025F3E0(a2, a3, a4, a5, a6, a7, a8, a9);
  if ( a1 != 0 )
    return sub_1802D65D0(a1, v10);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  result = v10;
  if ( v10 != 0 )
    return (**(__int64 (__fastcall ***)(__int64, __int64))v10)(v10, 1);
  return result;
}
