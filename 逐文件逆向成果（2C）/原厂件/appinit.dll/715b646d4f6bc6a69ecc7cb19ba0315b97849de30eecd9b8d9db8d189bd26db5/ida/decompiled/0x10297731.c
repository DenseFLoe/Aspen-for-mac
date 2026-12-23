std::runtime_error *__thiscall std::runtime_error::runtime_error(std::runtime_error *this, const char *a2)
{
  std::exception::exception(this, a2);
  *(_DWORD *)this = &std::runtime_error::`vftable';
  return this;
}
