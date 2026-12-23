std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *__fastcall std::wstring::assign(
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *this,
        unsigned __int64 a2,
        __int16 a3)
{
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v6; // rax
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v7; // rdi
  unsigned __int64 i; // rcx
  bool v9; // cf
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v10; // rax

  if ( a2 == -1 )
    sub_180343D88("string too long");
  if ( std::wstring::_Grow((const void **)this, a2, 0) )
  {
    if ( a2 == 1 )
    {
      if ( *((_QWORD *)this + 3) < 8u )
        v6 = this;
      else
        v6 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
      *(_WORD *)v6 = a3;
    }
    else
    {
      if ( *((_QWORD *)this + 3) < 8u )
        v7 = this;
      else
        v7 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
      if ( a2 != 0 )
      {
        for ( i = a2; i != 0; --i )
        {
          *(_WORD *)v7 = a3;
          v7 = (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)((char *)v7 + 2);
        }
      }
    }
    v9 = *((_QWORD *)this + 3) < 8u;
    *((_QWORD *)this + 2) = a2;
    if ( v9 )
      v10 = this;
    else
      v10 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
    *((_WORD *)v10 + a2) = 0;
  }
  return this;
}
