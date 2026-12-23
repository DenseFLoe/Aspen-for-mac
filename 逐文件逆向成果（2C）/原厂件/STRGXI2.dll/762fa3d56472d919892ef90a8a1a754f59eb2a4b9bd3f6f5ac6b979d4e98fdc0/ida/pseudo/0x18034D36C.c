struct std::ctype<wchar_t> *__fastcall std::ctype<wchar_t>::ctype<wchar_t>(
        std::ctype<wchar_t> *this,
        const std::_Locinfo *a2,
        int a3)
{
  _Cvtvec v5; // [rsp+20h] [rbp-38h] BYREF

  *((_DWORD *)this + 2) = a3;
  *(_QWORD *)this = &std::ctype<unsigned short>::`vftable';
  *(_Ctypevec *)((char *)this + 16) = *Getctype((_Ctypevec *)&v5);
  *(_Cvtvec *)((char *)this + 48) = *Getcvt(&v5);
  return this;
}
