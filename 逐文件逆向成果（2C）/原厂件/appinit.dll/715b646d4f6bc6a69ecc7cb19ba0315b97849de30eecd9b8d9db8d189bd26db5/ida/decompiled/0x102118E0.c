std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__cdecl sub_102118E0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        size_t *Src,
        char *Str)
{
  size_t *v4; // [esp+0h] [ebp-14h]
  size_t Size; // [esp+8h] [ebp-Ch]

  Size = strlen(Str);
  v4 = sub_10200730(Src, Str, Size);
  std::string::string(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4);
  return a1;
}
