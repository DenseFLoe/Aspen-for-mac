// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180258FF0(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        __int64 a4)
{
  __int64 result; // rax
  _QWORD *v5; // [rsp+20h] [rbp-38h]
  _QWORD *v6; // [rsp+28h] [rbp-30h]

  v5 = operator new(0x88u);
  if ( v5 != nullptr )
    v6 = sub_180258F10(v5, a2, a3, a4);
  else
    v6 = nullptr;
  result = (__int64)v6;
  if ( a1 != 0 )
    return sub_1802D65D0(a1, v6);
  return result;
}
