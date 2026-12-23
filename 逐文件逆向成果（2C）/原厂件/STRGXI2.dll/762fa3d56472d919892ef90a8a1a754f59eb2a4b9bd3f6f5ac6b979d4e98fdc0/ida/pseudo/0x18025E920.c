__int64 __fastcall sub_18025E920(__int64 a1, unsigned __int8 a2, __int64 a3, unsigned int a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp-28h]

  v7 = sub_18025F030(a2, a3, a4, a5, a6);
  if ( a1 != 0 )
    return sub_1802D65D0(a1, v7);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  result = v7;
  if ( v7 != 0 )
    return (**(__int64 (__fastcall ***)(__int64, __int64))v7)(v7, 1);
  return result;
}
