std::exception *__fastcall std::exception::exception(std::exception *this)
{
  *((_QWORD *)this + 1) = 0;
  *((_BYTE *)this + 16) = 0;
  *(_QWORD *)this = &std::exception::`vftable';
  return this;
}
