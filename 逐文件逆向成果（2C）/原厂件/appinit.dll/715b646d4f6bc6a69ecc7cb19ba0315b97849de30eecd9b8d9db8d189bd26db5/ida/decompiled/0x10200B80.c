const char *__thiscall std::ctype<char>::do_narrow(
        std::ctype<char> *this,
        const char *Src,
        const char *a3,
        char a4,
        char *a5)
{
  memmove(a5, Src, a3 - Src);
  return a3;
}
