int __thiscall std::ctype<char>::do_toupper(std::ctype<char> *this, unsigned __int8 a2)
{
  return _Toupper(a2, (const _Ctypevec *)((char *)this + 8));
}
