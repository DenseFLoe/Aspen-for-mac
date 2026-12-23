std::exception *__fastcall std::exception::exception(std::exception *this, const char **a2)
{
  *((_QWORD *)this + 1) = 0;
  *((_BYTE *)this + 16) = 0;
  *(_QWORD *)this = &std::exception::`vftable';
  std::exception::_Copy_str(this, *a2);
  return this;
}
