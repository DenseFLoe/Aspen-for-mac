std::bad_exception *__thiscall std::bad_exception::bad_exception(std::bad_exception *this)
{
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 1) = "bad exception";
  *(_DWORD *)this = &std::bad_exception::`vftable';
  return this;
}
