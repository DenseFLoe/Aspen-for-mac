void __fastcall std::codecvt<wchar_t,char,int>::_Init(std::codecvt<wchar_t, char, int> *this, const std::_Locinfo *a2)
{
  _Cvtvec v2; // [rsp+20h] [rbp-38h] BYREF

  *(_Cvtvec *)((char *)this + 16) = *Getcvt(&v2);
}
