// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A0B40(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v2; // [rsp+20h] [rbp-38h]
  _QWORD *v3; // [rsp+28h] [rbp-30h]

  v2 = operator new(0x40u);
  if ( v2 != nullptr )
    v3 = sub_1802A0AD0(v2);
  else
    v3 = nullptr;
  result = (__int64)v3;
  if ( a1 != 0 )
    return sub_1802D65D0(a1, v3);
  return result;
}
