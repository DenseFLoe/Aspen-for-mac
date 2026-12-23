std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *__fastcall std::wstring::operator=(
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *this,
        const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *a2)
{
  if ( this != a2 )
    std::wstring::assign(this, a2, 0, 0xFFFFFFFFFFFFFFFFuLL);
  return this;
}
