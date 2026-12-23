void __fastcall std::string::resize(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        unsigned __int64 a2)
{
  bool v2; // cf

  if ( a2 > *((_QWORD *)this + 2) )
  {
    std::string::append(this, a2 - *((_QWORD *)this + 2), 0);
  }
  else
  {
    v2 = *((_QWORD *)this + 3) < 0x10u;
    *((_QWORD *)this + 2) = a2;
    if ( !v2 )
      this = *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)this;
    *((_BYTE *)this + a2) = 0;
  }
}
