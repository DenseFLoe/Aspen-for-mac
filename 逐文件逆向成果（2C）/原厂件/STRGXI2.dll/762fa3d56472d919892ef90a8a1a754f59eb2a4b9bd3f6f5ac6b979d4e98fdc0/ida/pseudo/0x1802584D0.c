std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802584D0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        int a2)
{
  char Buffer[72]; // [rsp+30h] [rbp-48h] BYREF

  sprintf_s(Buffer, 0x40u, "%lu", a2);
  sub_180234B70(a1, Buffer);
  return a1;
}
