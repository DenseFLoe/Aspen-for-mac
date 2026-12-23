std::out_of_range *__thiscall std::out_of_range::out_of_range(std::out_of_range *this, const char *a2)
{
  std::exception::exception(this, a2);
  *(_DWORD *)this = &std::out_of_range::`vftable';
  return this;
}
