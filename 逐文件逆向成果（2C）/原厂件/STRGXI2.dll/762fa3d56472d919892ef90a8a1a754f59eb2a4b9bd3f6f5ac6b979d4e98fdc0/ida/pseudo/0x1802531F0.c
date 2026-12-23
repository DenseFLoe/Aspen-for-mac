_BOOL8 __fastcall std::vector<void *>::empty(std::vector<void *, class std::allocator<void *>> *this)
{
  return *(_QWORD *)this == *((_QWORD *)this + 1);
}
