void __fastcall std::string::resize(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        unsigned __int64 a2,
        char a3)
{
  if ( a2 > *((_QWORD *)this + 2) )
    std::string::append(this, a2 - *((_QWORD *)this + 2), a3);
  else
    std::string::_Eos(this, a2);
}
