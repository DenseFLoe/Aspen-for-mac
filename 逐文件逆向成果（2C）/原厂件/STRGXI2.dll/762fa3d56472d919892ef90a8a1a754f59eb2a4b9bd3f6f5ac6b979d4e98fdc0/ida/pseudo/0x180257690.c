void __fastcall std::string::reserve(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // [rsp+20h] [rbp-18h]

  if ( *((_QWORD *)this + 2) <= a2 && *((_QWORD *)this + 3) != a2 )
  {
    v2 = *((_QWORD *)this + 2);
    if ( std::string::_Grow(this, a2, 1) )
      std::string::_Eos(this, v2);
  }
}
