std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *__fastcall std::wstring::replace(
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *this,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        const wchar_t *a5)
{
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r8
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v9; // r10
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r8

  if ( a4 == a5 )
  {
    if ( *((_QWORD *)this + 3) < 8u )
      v6 = this;
    else
      v6 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
    v7 = 0;
    if ( a3 != 0 )
      v8 = (a3 - a2) >> 1;
    else
      v8 = 0;
    if ( a2 != 0 )
      v7 = (a2 - (__int64)v6) >> 1;
    unknown_libname_1057(this, v7, v8);
  }
  else
  {
    if ( *((_QWORD *)this + 3) < 8u )
      v9 = this;
    else
      v9 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
    v10 = 0;
    if ( a3 != 0 )
      v11 = (a3 - a2) >> 1;
    else
      v11 = 0;
    if ( a2 != 0 )
      v10 = (a2 - (__int64)v9) >> 1;
    std::wstring::replace(this, v10, v11, a4, a5 - a4);
  }
  return this;
}
