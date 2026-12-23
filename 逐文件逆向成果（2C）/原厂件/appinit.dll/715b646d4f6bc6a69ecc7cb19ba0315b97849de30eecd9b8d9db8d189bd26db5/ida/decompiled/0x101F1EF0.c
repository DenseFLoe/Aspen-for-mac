char *__thiscall sub_101F1EF0(char *this, int a2)
{
  int v4; // [esp+8h] [ebp-18h] BYREF
  char v5; // [esp+Ch] [ebp-14h]
  int v6; // [esp+1Ch] [ebp-4h]

  v6 = 0;
  *(_DWORD *)this = &std::exception::`vftable';
  v4 = a2;
  *(_QWORD *)(this + 4) = 0;
  v5 = 1;
  __std_exception_copy(&v4, this + 4);
  *(_DWORD *)this = &std::invalid_argument::`vftable';
  return this;
}
