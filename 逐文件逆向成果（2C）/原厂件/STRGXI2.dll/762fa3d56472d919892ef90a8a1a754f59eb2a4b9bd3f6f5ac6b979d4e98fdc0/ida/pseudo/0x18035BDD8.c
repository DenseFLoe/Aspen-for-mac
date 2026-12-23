std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *__fastcall std::wstring::append(
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *this,
        unsigned __int64 a2,
        __int16 a3)
{
  __int64 v4; // rcx
  __int64 v7; // rbp
  __int64 v8; // rcx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v9; // rax
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v10; // rax
  _WORD *v11; // rdi
  unsigned __int64 i; // rcx
  bool v13; // cf
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v14; // rax

  v4 = *((_QWORD *)this + 2);
  if ( -1 - v4 <= a2 )
    sub_180343D88("string too long");
  if ( a2 != 0 )
  {
    v7 = v4 + a2;
    if ( std::wstring::_Grow((const void **)this, v4 + a2, 0) )
    {
      v8 = *((_QWORD *)this + 2);
      if ( a2 == 1 )
      {
        if ( *((_QWORD *)this + 3) < 8u )
          v9 = this;
        else
          v9 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
        *((_WORD *)v9 + v8) = a3;
      }
      else
      {
        if ( *((_QWORD *)this + 3) < 8u )
          v10 = this;
        else
          v10 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
        v11 = (_WORD *)((char *)v10 + 2 * v8);
        for ( i = a2; i != 0; --i )
          *v11++ = a3;
      }
      v13 = *((_QWORD *)this + 3) < 8u;
      *((_QWORD *)this + 2) = v7;
      if ( v13 )
        v14 = this;
      else
        v14 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
      *((_WORD *)v14 + v7) = 0;
    }
  }
  return this;
}
