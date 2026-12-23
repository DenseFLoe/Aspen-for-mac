bool __fastcall std::wstring::_Grow(const void **this, unsigned __int64 a2, char a3)
{
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v4; // rbx
  unsigned __int64 v5; // r14
  void *v6; // rbp
  bool v7; // cf

  v4 = (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)this;
  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
    sub_180343D88("string too long");
  if ( (unsigned __int64)*(this + 3) >= a2 )
  {
    if ( a3 != 0 && a2 < 8 )
    {
      v5 = (unsigned __int64)*(this + 2);
      if ( a2 < v5 )
        v5 = a2;
      if ( (unsigned __int64)*(this + 3) >= 8 )
      {
        v6 = (void *)*this;
        if ( v5 != 0 )
          memmove(this, *this, 2 * v5);
        j_free(v6);
      }
      *((_QWORD *)v4 + 3) = 7;
      *((_QWORD *)v4 + 2) = v5;
      *((_WORD *)v4 + v5) = 0;
    }
    else if ( a2 == 0 )
    {
      v7 = (unsigned __int64)*(this + 3) < 8;
      *(this + 2) = nullptr;
      if ( !v7 )
        v4 = (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)*this;
      *(_WORD *)v4 = 0;
    }
  }
  else
  {
    unknown_libname_931(this, a2, *(this + 2));
  }
  return a2 != 0;
}
