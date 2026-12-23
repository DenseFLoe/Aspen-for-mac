const char *__thiscall std::ctype<char>::do_widen(std::ctype<char> *this, const char *Src, const char *a3, char *a4)
{
  memmove(a4, Src, a3 - Src);
  return a3;
}
