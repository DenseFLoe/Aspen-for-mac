std::exception *__thiscall std::exception::exception(std::exception *this, const char *a2)
{
  const char *v4; // [esp+8h] [ebp-18h] BYREF
  char v5; // [esp+Ch] [ebp-14h]

  *(_DWORD *)this = &std::exception::`vftable';
  v4 = a2;
  *(_QWORD *)((char *)this + 4) = 0;
  v5 = 1;
  __std_exception_copy(&v4, (char *)this + 4);
  return this;
}
