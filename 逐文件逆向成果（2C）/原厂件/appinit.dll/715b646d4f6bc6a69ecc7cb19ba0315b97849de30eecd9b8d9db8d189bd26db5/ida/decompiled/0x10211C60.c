int __thiscall sub_10211C60(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **this,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  int result; // eax
  int *v3; // [esp+2Ch] [ebp-4h]

  v3 = (int *)(this + 1);
  std::string::string(*(this + 1), a2);
  result = *v3 + 24;
  *v3 = result;
  return result;
}
