struct std::exception *__fastcall std::exception::exception(std::exception *this, const char *const *a2)
{
  __int64 v2; // rax

  *(_QWORD *)this = &std::exception::`vftable';
  v2 = (__int64)*a2;
  *((_BYTE *)this + 16) = 0;
  *((_QWORD *)this + 1) = v2;
  return this;
}
