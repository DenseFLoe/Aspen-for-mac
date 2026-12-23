// Hidden C++ exception states: #wind=1
std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *__fastcall std::collate<unsigned short>::do_transform(
        __int64 a1,
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *a2,
        const void *a3,
        __int64 a4)
{
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rdi
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v8; // rax
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v9; // rax
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v10; // rcx
  unsigned __int64 v11; // rdx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v12; // rax

  *((_QWORD *)a2 + 3) = 7;
  *((_QWORD *)a2 + 2) = 0;
  *(_WORD *)a2 = 0;
  v6 = (a4 - (__int64)a3) >> 1;
  if ( v6 != 0 )
  {
    v7 = v6;
    do
    {
      if ( v6 > *((_QWORD *)a2 + 2) )
      {
        std::wstring::append(a2, v6 - *((_QWORD *)a2 + 2), 0);
      }
      else
      {
        *((_QWORD *)a2 + 2) = v6;
        if ( *((_QWORD *)a2 + 3) < 8u )
          v8 = a2;
        else
          v8 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)a2;
        *((_WORD *)v8 + v6) = 0;
      }
      if ( *((_QWORD *)a2 + 3) < 8u )
        v9 = a2;
      else
        v9 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)a2;
      if ( *((_QWORD *)a2 + 3) < 8u )
        v10 = a2;
      else
        v10 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)a2;
      v11 = ((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)((char *)v9 + 2 * *((_QWORD *)a2 + 2))
           - v10) >> 1;
      if ( v7 <= v11 )
        memcpy_s(v10, 2 * v11, a3, 2 * v7);
      v6 = v7;
    }
    while ( v7 > *((_QWORD *)a2 + 2) );
  }
  if ( v6 > *((_QWORD *)a2 + 2) )
  {
    std::wstring::append(a2, v6 - *((_QWORD *)a2 + 2), 0);
  }
  else
  {
    *((_QWORD *)a2 + 2) = v6;
    if ( *((_QWORD *)a2 + 3) < 8u )
      v12 = a2;
    else
      v12 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)a2;
    *((_WORD *)v12 + v6) = 0;
  }
  return a2;
}
