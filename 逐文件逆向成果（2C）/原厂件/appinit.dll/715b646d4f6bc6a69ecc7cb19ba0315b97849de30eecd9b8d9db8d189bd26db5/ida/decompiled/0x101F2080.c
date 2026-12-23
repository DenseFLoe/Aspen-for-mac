int __thiscall sub_101F2080(int *this)
{
  int v1; // edx

  v1 = *this;
  *this = 0;
  return (*(int (__cdecl **)(int))(*(_DWORD *)v1 + 8))(v1);
}
