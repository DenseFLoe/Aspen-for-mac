static char *__fastcall std::char_traits<char>::assign(char *a1, size_t a2, char a3)
{
  memset(a1, a3, a2);
  return &a1[a2];
}
