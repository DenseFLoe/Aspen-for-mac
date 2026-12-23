std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *__fastcall std::wstring::wstring(
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *this,
        const wchar_t *Src)
{
  size_t v2; // rax

  v2 = 0;
  *((_QWORD *)this + 3) = 7;
  *((_QWORD *)this + 2) = 0;
  *(_WORD *)this = 0;
  if ( *Src != 0 )
    v2 = wcslen(Src);
  std::wstring::assign(this, Src, v2);
  return this;
}
