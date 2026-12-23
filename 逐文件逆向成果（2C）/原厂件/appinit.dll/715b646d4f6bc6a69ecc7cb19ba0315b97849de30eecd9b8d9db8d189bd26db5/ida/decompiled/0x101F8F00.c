std::bad_cast *__thiscall std::bad_cast::bad_cast(std::bad_cast *this)
{
  *(_QWORD *)((char *)this + 4) = 0;
  *((_DWORD *)this + 1) = "bad cast";
  *(_DWORD *)this = &std::bad_cast::`vftable';
  return this;
}
