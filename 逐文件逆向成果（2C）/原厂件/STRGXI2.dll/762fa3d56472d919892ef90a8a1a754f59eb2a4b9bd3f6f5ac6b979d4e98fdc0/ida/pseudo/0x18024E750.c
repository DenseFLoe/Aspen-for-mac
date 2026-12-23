void __fastcall std::ctype<char>::_Init(std::ctype<char> *this, const std::_Locinfo *a2)
{
  _Ctypevec v2; // [rsp+20h] [rbp-38h] BYREF

  qmemcpy((char *)this + 16, std::_Locinfo::_Getctype(a2, &v2), 32);
}
