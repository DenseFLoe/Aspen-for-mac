std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *__fastcall std::wstring::assign(
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *this,
        const wchar_t *Src,
        unsigned __int64 a3)
{
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v5; // rbx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v6; // rax
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v7; // rax
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v9; // rcx
  bool v10; // cf
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v11; // rax

  v5 = this;
  if ( Src == nullptr )
    goto LABEL_26;
  v6 = *((_QWORD *)this + 3) < 8u
     ? this
     : *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
  if ( Src < (const wchar_t *)v6 )
    goto LABEL_26;
  if ( *((_QWORD *)this + 3) >= 8u )
    this = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
  if ( (char *)this + 2 * *((_QWORD *)v5 + 2) > (char *)Src )
  {
    if ( *((_QWORD *)v5 + 3) < 8u )
      v7 = v5;
    else
      v7 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)v5;
    return std::wstring::assign(v5, v5, ((char *)Src - (char *)v7) >> 1, a3);
  }
  else
  {
LABEL_26:
    if ( std::wstring::_Grow((const void **)v5, a3, 0) )
    {
      if ( *((_QWORD *)v5 + 3) < 8u )
        v9 = v5;
      else
        v9 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)v5;
      if ( a3 != 0 )
        memmove(v9, Src, 2 * a3);
      v10 = *((_QWORD *)v5 + 3) < 8u;
      *((_QWORD *)v5 + 2) = a3;
      if ( v10 )
        v11 = v5;
      else
        v11 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)v5;
      *((_WORD *)v11 + a3) = 0;
    }
    return v5;
  }
}
