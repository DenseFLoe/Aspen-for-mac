struct std::fpos<int> *__fastcall std::fpos<int>::fpos<int>(std::fpos<int> *this, __int64 a2)
{
  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = 0;
  *((_DWORD *)this + 4) = 0;
  return this;
}
