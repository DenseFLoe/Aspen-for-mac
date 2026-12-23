char *__fastcall std::ctype<char>::do_tolower(std::ctype<char> *this, char *a2, char *a3)
{
  while ( a2 != a3 )
  {
    *a2 = Tolower((unsigned __int8)*a2, (const _Ctypevec *)((char *)this + 16));
    ++a2;
  }
  return a2;
}
