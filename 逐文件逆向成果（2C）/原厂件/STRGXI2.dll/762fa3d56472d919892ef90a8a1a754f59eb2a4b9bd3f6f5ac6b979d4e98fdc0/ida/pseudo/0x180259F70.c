// Hidden C++ exception states: #wind=1
void __fastcall sub_180259F70(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        int a4,
        int a5,
        __int64 a6)
{
  void *v6; // [rsp+30h] [rbp-38h]
  __int64 v7; // [rsp+38h] [rbp-30h]

  if ( a1 != 0 )
  {
    v6 = operator new(0x90u);
    if ( v6 != nullptr )
      v7 = sub_180259E70((__int64)v6, a2, a3, a4, a5, a6);
    else
      v7 = 0;
    sub_1802D65D0(a1, v7);
  }
}
