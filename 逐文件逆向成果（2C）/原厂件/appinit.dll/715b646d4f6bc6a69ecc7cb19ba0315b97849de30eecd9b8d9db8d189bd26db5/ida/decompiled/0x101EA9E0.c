int __cdecl sub_101EA9E0(int a1, void **a2)
{
  if ( a2 != nullptr )
  {
    memmove(*a2, *(const void **)(a1 + 8), *(_DWORD *)a1);
    *a2 = (char *)*a2 + *(_DWORD *)a1;
  }
  return *(_DWORD *)a1;
}
