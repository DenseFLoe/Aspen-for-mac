int __thiscall sub_10212CA0(
        int *this,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  if ( *(this + 1) == *(this + 2) )
    return sub_101F6C90(this, *(this + 1), (int)a2);
  else
    return sub_10211C60((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)this, a2);
}
