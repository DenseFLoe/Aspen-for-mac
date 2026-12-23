// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180260B60(
        _DWORD *a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        int a3)
{
  unsigned __int8 v4; // [rsp+30h] [rbp-38h]
  void *v5; // [rsp+38h] [rbp-30h]

  v4 = 0;
  sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 2), a2);
  if ( a1[26] != 0 )
  {
    v5 = operator new(0xB0u);
    if ( v5 != nullptr )
      sub_1802A0630((_DWORD)v5, a1[26], a1[64], (_DWORD)a1 + 8, a3);
    a1[26] = 0;
    return 1;
  }
  return v4;
}
