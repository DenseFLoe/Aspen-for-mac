std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *__fastcall sub_18034D204(
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *a1,
        const wchar_t *a2,
        unsigned __int64 a3)
{
  *((_QWORD *)a1 + 3) = 7;
  *((_QWORD *)a1 + 2) = 0;
  *(_WORD *)a1 = 0;
  std::wstring::assign(a1, a2, a3);
  return a1;
}
