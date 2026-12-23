void __fastcall sub_1802BAB40(
        __int64 a1,
        unsigned int a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  void *v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = nullptr;
  sub_1802BBAE0(a1, a2, v3);
  if ( v3[0] != nullptr )
  {
    sub_18024AC40(a3, (const char *)v3[0]);
    v3[1] = v3[0];
    j_free(v3[0]);
  }
}
