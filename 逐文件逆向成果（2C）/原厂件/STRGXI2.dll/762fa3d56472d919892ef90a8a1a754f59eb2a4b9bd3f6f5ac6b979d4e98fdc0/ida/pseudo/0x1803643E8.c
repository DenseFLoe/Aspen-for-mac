std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *__fastcall std::wstring::insert(
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int16 a4)
{
  unsigned __int64 v5; // rcx
  unsigned __int64 v9; // rbp
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v10; // rax
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v11; // rcx
  unsigned __int64 v12; // r8
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v13; // rax
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v14; // rax
  _WORD *v15; // rdi
  unsigned __int64 i; // rcx
  bool v17; // cf
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v18; // rax

  v5 = *((_QWORD *)this + 2);
  if ( v5 < a2 )
    sub_180343DC0("invalid string position");
  if ( -1LL - v5 <= a3 )
    sub_180343D88("string too long");
  if ( a3 != 0 )
  {
    v9 = v5 + a3;
    if ( std::wstring::_Grow((const void **)this, v5 + a3, 0) )
    {
      if ( *((_QWORD *)this + 3) < 8u )
        v10 = this;
      else
        v10 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
      if ( *((_QWORD *)this + 3) < 8u )
        v11 = this;
      else
        v11 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
      v12 = *((_QWORD *)this + 2) - a2;
      if ( v12 != 0 )
        memmove((char *)v11 + 2 * a2 + 2 * a3, (char *)v10 + 2 * a2, 2 * v12);
      if ( a3 == 1 )
      {
        if ( *((_QWORD *)this + 3) < 8u )
          v13 = this;
        else
          v13 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
        *((_WORD *)v13 + a2) = a4;
      }
      else
      {
        if ( *((_QWORD *)this + 3) < 8u )
          v14 = this;
        else
          v14 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
        v15 = (_WORD *)((char *)v14 + 2 * a2);
        for ( i = a3; i != 0; --i )
          *v15++ = a4;
      }
      v17 = *((_QWORD *)this + 3) < 8u;
      *((_QWORD *)this + 2) = v9;
      if ( v17 )
        v18 = this;
      else
        v18 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
      *((_WORD *)v18 + v9) = 0;
    }
  }
  return this;
}
