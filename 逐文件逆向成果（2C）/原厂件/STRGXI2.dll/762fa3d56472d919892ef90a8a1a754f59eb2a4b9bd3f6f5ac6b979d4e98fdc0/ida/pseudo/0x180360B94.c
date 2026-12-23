// Microsoft VisualC v7/14 64bit runtime
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall unknown_libname_1010(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  const char *v2; // rdi
  size_t v3; // rax

  v2 = *(const char **)(a1 + 16);
  v3 = 0;
  *((_QWORD *)a2 + 3) = 15;
  *((_QWORD *)a2 + 2) = 0;
  *(_BYTE *)a2 = 0;
  if ( *v2 != 0 )
    v3 = strlen(v2);
  std::string::assign(a2, v2, v3);
  return a2;
}
