int __fastcall std::ctype<char>::do_tolower(std::ctype<char> *this, unsigned __int8 a2)
{
  return Tolower(a2, (const _Ctypevec *)((char *)this + 16));
}
