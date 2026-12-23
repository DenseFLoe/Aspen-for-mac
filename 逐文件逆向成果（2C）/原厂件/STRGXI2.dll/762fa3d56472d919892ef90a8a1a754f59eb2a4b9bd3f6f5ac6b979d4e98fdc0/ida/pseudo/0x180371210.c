std::exception *__fastcall std::exception::exception(std::exception *this, const std::exception *a2)
{
  *((_QWORD *)this + 1) = 0;
  *(_QWORD *)this = &std::exception::`vftable';
  *((_BYTE *)this + 16) = 0;
  std::exception::operator=(this, a2);
  return this;
}
