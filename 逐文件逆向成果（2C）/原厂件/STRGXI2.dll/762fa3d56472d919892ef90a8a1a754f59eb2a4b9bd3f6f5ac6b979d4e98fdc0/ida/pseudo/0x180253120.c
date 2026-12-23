const char *__fastcall std::ctype<char>::do_widen(std::ctype<char> *this, const char *a2, const char *a3, char *a4)
{
  memmove(a4, a2, a3 - a2);
  return a3;
}
