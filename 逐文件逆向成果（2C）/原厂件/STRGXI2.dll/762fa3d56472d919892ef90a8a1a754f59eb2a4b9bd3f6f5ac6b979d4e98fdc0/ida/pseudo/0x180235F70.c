_BOOL8 __fastcall std::string::_Grow(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        unsigned __int64 a2,
        char a3)
{
  if ( sub_180237F50(this) < a2 )
    sub_180236AD0(this);
  if ( *((_QWORD *)this + 3) >= a2 )
  {
    if ( a3 != 0 && a2 < 0x10 )
    {
      if ( a2 >= *((_QWORD *)this + 2) )
        std::string::_Tidy(this, true, *((_QWORD *)this + 2));
      else
        std::string::_Tidy(this, true, a2);
    }
    else if ( a2 == 0 )
    {
      std::string::_Eos(this, 0);
    }
  }
  else
  {
    std::string::_Copy(this, a2, *((_QWORD *)this + 2));
  }
  return a2 != 0;
}
