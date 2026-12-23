std::exception *__thiscall std::exception::exception(std::exception *this, const std::exception *a2)
{
  *(_DWORD *)this = &std::exception::`vftable';
  *(_QWORD *)((char *)this + 4) = 0;
  __std_exception_copy((char *)a2 + 4, (char *)this + 4);
  return this;
}
