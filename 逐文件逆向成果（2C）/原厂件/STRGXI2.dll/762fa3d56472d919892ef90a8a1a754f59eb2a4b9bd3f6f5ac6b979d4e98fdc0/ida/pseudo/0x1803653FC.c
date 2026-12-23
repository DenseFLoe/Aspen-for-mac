void __fastcall std::wstring::resize(
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *this,
        unsigned __int64 a2)
{
  bool v2; // cf

  if ( a2 > *((_QWORD *)this + 2) )
  {
    std::wstring::append(this, a2 - *((_QWORD *)this + 2), 0);
  }
  else
  {
    v2 = *((_QWORD *)this + 3) < 8u;
    *((_QWORD *)this + 2) = a2;
    if ( !v2 )
      this = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
    *((_WORD *)this + a2) = 0;
  }
}
