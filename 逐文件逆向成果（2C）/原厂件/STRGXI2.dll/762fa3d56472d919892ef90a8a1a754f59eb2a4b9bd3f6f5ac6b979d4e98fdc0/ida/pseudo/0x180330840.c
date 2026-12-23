// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180330840(
        __int64 *a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  __int64 result; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+28h] [rbp-60h]
  __int64 v5; // [rsp+38h] [rbp-50h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+48h] [rbp-40h]
  __int64 v7; // [rsp+58h] [rbp-30h]

  if ( (unsigned __int64)a2 < a1[1] && *a1 <= (unsigned __int64)a2 )
  {
    v7 = ((__int64)a2 - *a1) / 40;
    if ( a1[1] == a1[2] )
      sub_1803301E0(a1, 1u);
    v6 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(*a1 + 40 * v7);
    v4 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1[1];
    if ( v4 != nullptr )
    {
      sub_180247840(v4, v6);
      *((_DWORD *)v4 + 8) = *((_DWORD *)v6 + 8);
    }
    result = a1[1] + 40;
    a1[1] = result;
  }
  else
  {
    if ( a1[1] == a1[2] )
      sub_1803301E0(a1, 1u);
    v5 = a1[1];
    if ( v5 != 0 )
      sub_1803292F0(v5, a2);
    result = a1[1] + 40;
    a1[1] = result;
  }
  return result;
}
