__int64 *__fastcall sub_18032FFB0(__int64 *a1, unsigned __int64 a2)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+40h] [rbp-78h]
  __int64 v4; // [rsp+88h] [rbp-30h]

  v3 = nullptr;
  if ( a2 != 0
    && (a2 > 0x666666666666666LL
     || (v3 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)operator new(40 * a2)) == nullptr) )
  {
    std::_Xbad_alloc();
  }
  try
  {
    sub_180329100(*a1, a1[1], v3);
  }
  catch ( ... )
  {
    j_free(v3);
    throw;
  }
  v4 = (a1[1] - *a1) / 40;
  if ( *a1 != 0 )
  {
    sub_1803281F0(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)*a1,
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1[1]);
    j_free((void *)*a1);
  }
  a1[2] = (__int64)v3 + 40 * a2;
  a1[1] = (__int64)v3 + 40 * v4;
  *a1 = (__int64)v3;
  return a1;
}
