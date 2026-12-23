// Microsoft VisualC v7/14 64bit runtime
std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *__fastcall unknown_libname_1041(
        __int64 a1,
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *a2)
{
  const wchar_t *v2; // rdi
  size_t v3; // rax

  v2 = *(const wchar_t **)(a1 + 40);
  v3 = 0;
  *((_QWORD *)a2 + 3) = 7;
  *((_QWORD *)a2 + 2) = 0;
  *(_WORD *)a2 = 0;
  if ( *v2 != 0 )
    v3 = wcslen(v2);
  std::wstring::assign(a2, v2, v3);
  return a2;
}
