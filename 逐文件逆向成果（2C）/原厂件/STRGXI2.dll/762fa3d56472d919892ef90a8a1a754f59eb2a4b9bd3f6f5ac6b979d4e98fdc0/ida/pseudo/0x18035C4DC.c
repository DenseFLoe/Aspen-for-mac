std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *__fastcall sub_18035C4DC(
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *this,
        wchar_t *Src)
{
  size_t v2; // rax

  v2 = 0;
  if ( *Src != 0 )
    v2 = wcslen(Src);
  return std::wstring::assign(this, Src, v2);
}
