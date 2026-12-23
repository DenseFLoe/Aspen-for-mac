std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_18028EB70(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        unsigned int a3)
{
  const char *v4; // [rsp+28h] [rbp-20h]

  v4 = (const char *)sub_180344B74(a3);
  if ( v4 != nullptr )
    sub_180234B70(a2, v4);
  else
    sub_180234B70(a2, "unknown error");
  return a2;
}
