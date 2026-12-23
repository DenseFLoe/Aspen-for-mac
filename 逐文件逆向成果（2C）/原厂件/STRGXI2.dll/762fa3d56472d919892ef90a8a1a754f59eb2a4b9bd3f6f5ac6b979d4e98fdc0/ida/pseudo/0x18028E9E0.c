_BOOL8 __fastcall std::ctype<char>::is(std::ctype<char> *this, __int16 a2, unsigned __int8 a3)
{
  return (a2 & *(__int16 *)(*((_QWORD *)this + 3) + 2LL * a3)) != 0;
}
