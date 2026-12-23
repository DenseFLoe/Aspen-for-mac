__int64 __fastcall sub_18025EE90(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-28h]

  v4 = sub_18025F100(a2, a3);
  if ( a1 != 0 )
    return sub_1802D65D0(a1, v4);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  result = v4;
  if ( v4 != 0 )
    return (**(__int64 (__fastcall ***)(__int64, __int64))v4)(v4, 1);
  return result;
}
