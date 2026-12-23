void __fastcall std::ctype<wchar_t>::_Init(std::ctype<wchar_t> *this, const std::_Locinfo *a2)
{
  _Cvtvec v3; // [rsp+20h] [rbp-38h] BYREF

  *(_Ctypevec *)((char *)this + 16) = *Getctype((_Ctypevec *)&v3);
  *(_Cvtvec *)((char *)this + 48) = *Getcvt(&v3);
}
