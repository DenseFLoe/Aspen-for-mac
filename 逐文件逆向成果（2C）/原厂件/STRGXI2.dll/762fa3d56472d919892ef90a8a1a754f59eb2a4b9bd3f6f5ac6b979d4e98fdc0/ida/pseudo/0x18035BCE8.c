std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *__fastcall std::wstring::append(
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *this,
        const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rdi
  const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v7; // rsi
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // rbp
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v12; // rcx
  bool v13; // cf
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v14; // rax

  v4 = *((_QWORD *)a2 + 2);
  v5 = a4;
  v7 = a2;
  if ( v4 < a3 )
    sub_180343DC0("invalid string position");
  v9 = *((_QWORD *)this + 2);
  v10 = v4 - a3;
  if ( v10 < a4 )
    v5 = v10;
  if ( -1 - v9 <= v5 )
    sub_180343D88("string too long");
  if ( v5 != 0 )
  {
    v11 = v9 + v5;
    if ( std::wstring::_Grow((const void **)this, v9 + v5, 0) )
    {
      if ( *((_QWORD *)v7 + 3) >= 8u )
        v7 = *(const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)v7;
      if ( *((_QWORD *)this + 3) < 8u )
        v12 = this;
      else
        v12 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
      memmove((char *)v12 + 2 * *((_QWORD *)this + 2), (char *)v7 + 2 * a3, 2 * v5);
      v13 = *((_QWORD *)this + 3) < 8u;
      *((_QWORD *)this + 2) = v11;
      if ( v13 )
        v14 = this;
      else
        v14 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
      *((_WORD *)v14 + v11) = 0;
    }
  }
  return this;
}
