__int64 __fastcall std::vector<void *>::capacity(std::vector<void *, class std::allocator<void *>> *this)
{
  return (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3;
}
