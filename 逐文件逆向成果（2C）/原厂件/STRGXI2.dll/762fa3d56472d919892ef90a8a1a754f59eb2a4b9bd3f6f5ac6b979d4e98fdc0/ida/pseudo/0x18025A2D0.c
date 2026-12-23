// Hidden C++ exception states: #wind=1
void __fastcall sub_18025A2D0(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        int a4,
        __int64 a5)
{
  void *v5; // [rsp+30h] [rbp-38h]
  __int64 v6; // [rsp+38h] [rbp-30h]

  if ( a1 != 0 )
  {
    v5 = operator new(0x90u);
    if ( v5 != nullptr )
      v6 = sub_18025A1E0((__int64)v5, a2, a3, a4, a5);
    else
      v6 = 0;
    sub_1802D65D0(a1, v6);
  }
}
