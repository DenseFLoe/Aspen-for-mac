int __fastcall std::ctype<char>::do_toupper(std::ctype<char> *this, unsigned __int8 a2)
{
  return Toupper(a2, (const _Ctypevec *)((char *)this + 16));
}
