UnDecorator *__fastcall UnDecorator::UnDecorator(
        UnDecorator *this,
        char *a2,
        char *a3,
        int a4,
        char *(*a5)(int),
        unsigned int a6)
{
  *(_DWORD *)this = -1;
  *((_DWORD *)this + 22) = -1;
  qword_1805508C8 = a3;
  qword_1805508C0 = a3;
  if ( a2 != nullptr )
  {
    dword_1805508D8 = a4;
    qword_1805508D0 = a2;
  }
  else
  {
    qword_1805508D0 = nullptr;
    dword_1805508D8 = 0;
  }
  qword_1805508B0 = (UnDecorator *)((char *)this + 88);
  qword_1805508A8 = this;
  dword_1805508DC = a6;
  byte_1805508E0 = 0;
  qword_1805508A0 = (__int64)a5;
  return this;
}
