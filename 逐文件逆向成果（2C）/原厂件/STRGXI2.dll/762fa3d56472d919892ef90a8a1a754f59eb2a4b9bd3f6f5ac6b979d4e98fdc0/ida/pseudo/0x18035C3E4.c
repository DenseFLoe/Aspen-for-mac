std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *__fastcall std::wstring::assign(
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *this,
        const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v6; // rsi
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v7; // rbx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rax
  bool v10; // cf
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v11; // rcx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v12; // rax

  v4 = *((_QWORD *)a2 + 2);
  v6 = a2;
  v7 = this;
  if ( v4 < a3 )
    sub_180343DC0("invalid string position");
  v8 = v4 - a3;
  if ( a4 < v8 )
    v8 = a4;
  if ( this == a2 )
  {
    v9 = v8 + a3;
    if ( *((_QWORD *)this + 2) < v8 + a3 )
      sub_180343DC0("invalid string position");
    v10 = *((_QWORD *)this + 3) < 8u;
    *((_QWORD *)this + 2) = v9;
    if ( !v10 )
      this = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
    *((_WORD *)this + v9) = 0;
    unknown_libname_1057(v7, 0);
  }
  else if ( std::wstring::_Grow((const void **)this, v8, 0) )
  {
    if ( *((_QWORD *)v6 + 3) >= 8u )
      v6 = *(const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)v6;
    if ( *((_QWORD *)v7 + 3) < 8u )
      v11 = v7;
    else
      v11 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)v7;
    if ( v8 != 0 )
      memmove(v11, (char *)v6 + 2 * a3, 2 * v8);
    v10 = *((_QWORD *)v7 + 3) < 8u;
    *((_QWORD *)v7 + 2) = v8;
    if ( v10 )
      v12 = v7;
    else
      v12 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)v7;
    *((_WORD *)v12 + v8) = 0;
  }
  return v7;
}
