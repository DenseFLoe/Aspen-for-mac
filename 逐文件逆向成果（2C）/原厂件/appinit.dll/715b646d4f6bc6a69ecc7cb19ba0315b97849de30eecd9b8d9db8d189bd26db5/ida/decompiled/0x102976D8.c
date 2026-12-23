std::length_error *__thiscall std::length_error::length_error(std::length_error *this, const char *a2)
{
  std::exception::exception(this, a2);
  *(_DWORD *)this = &std::length_error::`vftable';
  return this;
}
