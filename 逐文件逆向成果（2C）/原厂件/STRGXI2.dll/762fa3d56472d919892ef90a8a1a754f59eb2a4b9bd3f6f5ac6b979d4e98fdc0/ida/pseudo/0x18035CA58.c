std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *__fastcall std::messages<wchar_t>::do_get(
        __int64 a1,
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *a6)
{
  *((_QWORD *)a2 + 3) = 7;
  *((_QWORD *)a2 + 2) = 0;
  *(_WORD *)a2 = 0;
  std::wstring::assign(a2, a6, 0, 0xFFFFFFFFFFFFFFFFuLL);
  return a2;
}
