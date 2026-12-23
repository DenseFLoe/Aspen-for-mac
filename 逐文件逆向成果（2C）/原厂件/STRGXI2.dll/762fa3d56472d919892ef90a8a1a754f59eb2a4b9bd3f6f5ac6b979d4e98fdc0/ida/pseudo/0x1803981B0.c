DName *__fastcall DName::DName(DName *this)
{
  *(_QWORD *)this = 0;
  *((_BYTE *)this + 8) = 0;
  *((_DWORD *)this + 2) &= 0xFFFF00FF;
  return this;
}
