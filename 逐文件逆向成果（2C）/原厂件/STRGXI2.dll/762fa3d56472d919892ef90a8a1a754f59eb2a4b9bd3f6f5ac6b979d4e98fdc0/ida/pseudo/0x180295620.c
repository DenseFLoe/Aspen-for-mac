// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180295620(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _QWORD *v3; // [rsp+20h] [rbp-38h]
  _QWORD *v4; // [rsp+28h] [rbp-30h]

  v3 = operator new(0x48u);
  if ( v3 != nullptr )
    v4 = sub_1802955A0(v3, a2);
  else
    v4 = nullptr;
  result = (__int64)v4;
  if ( a1 != 0 )
    return sub_1802D65D0(a1, v4);
  return result;
}
