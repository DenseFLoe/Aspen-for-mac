std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *__fastcall std::wstring::replace(
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        const wchar_t *a4,
        unsigned __int64 a5)
{
  unsigned __int64 v6; // rdi
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v8; // rbx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v9; // rax
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v10; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r14
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v14; // rdx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v15; // rcx
  unsigned __int64 v16; // r15
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v17; // rdx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v18; // rcx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v19; // rax
  bool v20; // cf
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v21; // rax

  v6 = a3;
  v8 = this;
  if ( a4 == nullptr )
    goto LABEL_13;
  v9 = *((_QWORD *)this + 3) < 8u
     ? this
     : *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
  if ( a4 < (const wchar_t *)v9 )
    goto LABEL_13;
  if ( *((_QWORD *)this + 3) >= 8u )
    this = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
  if ( (char *)this + 2 * *((_QWORD *)v8 + 2) > (char *)a4 )
  {
    if ( *((_QWORD *)v8 + 3) < 8u )
      v10 = v8;
    else
      v10 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)v8;
    return std::wstring::replace(v8, a2, a3, v8, ((char *)a4 - (char *)v10) >> 1, a5);
  }
  else
  {
LABEL_13:
    v12 = *((_QWORD *)v8 + 2);
    if ( v12 < a2 )
      sub_180343DC0("invalid string position");
    if ( v12 - a2 < a3 )
      v6 = v12 - a2;
    if ( -1LL - a5 <= v12 - v6 )
      sub_180343D88("string too long");
    v13 = v12 - a2 - v6;
    if ( a5 < v6 )
    {
      v14 = *((_QWORD *)v8 + 3) < 8u
          ? v8
          : *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)v8;
      v15 = *((_QWORD *)v8 + 3) < 8u
          ? v8
          : *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)v8;
      if ( v13 != 0 )
        memmove((char *)v15 + 2 * a2 + 2 * a5, (char *)v14 + 2 * a2 + 2 * v6, 2 * v13);
    }
    if ( a5 != 0 || v6 != 0 )
    {
      v16 = *((_QWORD *)v8 + 2) + a5 - v6;
      if ( std::wstring::_Grow((const void **)v8, v16, 0) )
      {
        if ( v6 < a5 )
        {
          v17 = *((_QWORD *)v8 + 3) < 8u
              ? v8
              : *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)v8;
          v18 = *((_QWORD *)v8 + 3) < 8u
              ? v8
              : *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)v8;
          if ( v13 != 0 )
            memmove((char *)v18 + 2 * a2 + 2 * a5, (char *)v17 + 2 * a2 + 2 * v6, 2 * v13);
        }
        if ( *((_QWORD *)v8 + 3) < 8u )
          v19 = v8;
        else
          v19 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)v8;
        if ( a5 != 0 )
          memmove((char *)v19 + 2 * a2, a4, 2 * a5);
        v20 = *((_QWORD *)v8 + 3) < 8u;
        *((_QWORD *)v8 + 2) = v16;
        if ( v20 )
          v21 = v8;
        else
          v21 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)v8;
        *((_WORD *)v21 + v16) = 0;
      }
    }
    return v8;
  }
}
