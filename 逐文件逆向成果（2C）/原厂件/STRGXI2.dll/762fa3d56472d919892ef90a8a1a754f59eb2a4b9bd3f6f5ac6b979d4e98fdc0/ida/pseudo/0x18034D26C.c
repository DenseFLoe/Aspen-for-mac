struct std::codecvt<wchar_t, char, int> *__fastcall std::codecvt<wchar_t,char,int>::codecvt<wchar_t,char,int>(
        std::codecvt<wchar_t, char, int> *this,
        const std::_Locinfo *a2,
        int a3)
{
  _Cvtvec v5; // [rsp+20h] [rbp-38h] BYREF

  *((_DWORD *)this + 2) = a3;
  *(_QWORD *)this = &std::codecvt<unsigned short,char,int>::`vftable';
  *(_Cvtvec *)((char *)this + 16) = *Getcvt(&v5);
  return this;
}
