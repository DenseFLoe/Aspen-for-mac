std::bad_weak_ptr *__fastcall std::bad_weak_ptr::bad_weak_ptr(std::bad_weak_ptr *this, const std::bad_weak_ptr *a2)
{
  std::exception::exception(this, a2);
  *(_QWORD *)this = &std::out_of_range::`vftable';
  return this;
}
