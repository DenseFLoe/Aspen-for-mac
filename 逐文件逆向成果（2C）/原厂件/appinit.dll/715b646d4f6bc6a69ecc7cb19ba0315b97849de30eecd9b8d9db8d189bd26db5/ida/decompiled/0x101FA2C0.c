char *__thiscall std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`scalar deleting destructor'(
        std::basic_stringstream<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        char a2)
{
  char *v2; // esi

  v2 = (char *)this - 104;
  sub_101F9EA0((_DWORD *)this - 26);
  if ( (a2 & 1) != 0 )
    operator delete(v2);
  return v2;
}
