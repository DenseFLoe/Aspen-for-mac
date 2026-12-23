std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *__fastcall sub_18034DDFC(
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *a1,
        const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *a2)
{
  if ( a1 != a2 )
    std::wstring::assign(a1, a2, 0, 0xFFFFFFFFFFFFFFFFuLL);
  return a1;
}
