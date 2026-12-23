std::bad_alloc *__thiscall std::bad_alloc::bad_alloc(std::bad_alloc *this)
{
  *(_QWORD *)((char *)this + 4) = 0;
  *((_DWORD *)this + 1) = "bad allocation";
  *(_DWORD *)this = &std::bad_alloc::`vftable';
  return this;
}
