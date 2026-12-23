std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802F0430(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        __int64 a2)
{
  char Buffer[64]; // [rsp+30h] [rbp-58h] BYREF

  sprintf_s(Buffer, 0x40u, "%I64d", a2);
  sub_180234B70(a1, Buffer);
  return a1;
}
