std::bad_array_new_length *__thiscall std::bad_array_new_length::bad_array_new_length(std::bad_array_new_length *this)
{
  *(_QWORD *)((char *)this + 4) = 0;
  *((_DWORD *)this + 1) = "bad array new length";
  *(_DWORD *)this = &std::bad_array_new_length::`vftable';
  return this;
}
