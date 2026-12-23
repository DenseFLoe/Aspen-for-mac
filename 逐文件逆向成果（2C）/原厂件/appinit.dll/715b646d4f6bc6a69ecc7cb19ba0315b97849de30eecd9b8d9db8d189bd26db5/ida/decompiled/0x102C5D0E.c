unsigned int __cdecl __crt_mbstring::return_illegal_sequence(__crt_mbstring *this)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *_errno() = 42;
  return -1;
}
