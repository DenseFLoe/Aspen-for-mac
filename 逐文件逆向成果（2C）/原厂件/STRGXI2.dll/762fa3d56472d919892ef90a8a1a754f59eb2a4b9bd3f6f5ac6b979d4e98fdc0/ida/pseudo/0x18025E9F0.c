__int64 __fastcall sub_18025E9F0(__int64 a1, unsigned __int8 a2, int a3, int a4, __int64 a5, __int64 a6, int a7)
{
  __int64 result; // rax
  __int64 v8; // [rsp+30h] [rbp-28h]

  v8 = sub_18025F200(a2, a3, a4, a5, a6, a7);
  if ( a1 != 0 )
    return sub_1802D65D0(a1, v8);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  result = v8;
  if ( v8 != 0 )
    return (**(__int64 (__fastcall ***)(__int64, __int64))v8)(v8, 1);
  return result;
}
