std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *__fastcall std::wstring::wstring(
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *this,
        const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *a2)
{
  *((_QWORD *)this + 3) = 7;
  *((_QWORD *)this + 2) = 0;
  *(_WORD *)this = 0;
  std::wstring::assign(this, a2, 0, 0xFFFFFFFFFFFFFFFFuLL);
  return this;
}
