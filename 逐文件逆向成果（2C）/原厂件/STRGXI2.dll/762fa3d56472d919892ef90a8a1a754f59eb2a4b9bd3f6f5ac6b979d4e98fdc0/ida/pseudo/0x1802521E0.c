const char *__fastcall std::ctype<char>::do_narrow(
        std::ctype<char> *this,
        const char *a2,
        const char *a3,
        __int64 a4,
        char *a5)
{
  memmove(a5, a2, a3 - a2);
  return a3;
}
