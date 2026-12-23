char *__thiscall sub_101F8F20(char *this, int a2)
{
  int v3; // ecx

  *(_DWORD *)this = &std::exception::`vftable';
  *(_QWORD *)(this + 4) = 0;
  __std_exception_copy(a2 + 4, this + 4);
  *(_DWORD *)this = &std::_System_error::`vftable';
  v3 = *(_DWORD *)(a2 + 16);
  *((_DWORD *)this + 3) = *(_DWORD *)(a2 + 12);
  *((_DWORD *)this + 4) = v3;
  *(_DWORD *)this = &std::ios_base::failure::`vftable';
  return this;
}
