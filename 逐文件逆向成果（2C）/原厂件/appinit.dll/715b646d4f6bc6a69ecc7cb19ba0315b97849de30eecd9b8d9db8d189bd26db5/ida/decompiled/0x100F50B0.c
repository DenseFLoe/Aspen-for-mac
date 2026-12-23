int __cdecl sub_100F50B0(int a1, int a2, int a3, int a4, int a5)
{
  int (__cdecl *v5)(int, int, int, int, int); // eax

  v5 = *(int (__cdecl **)(int, int, int, int, int))(**(_DWORD **)(a1 + 16) + 112);
  if ( v5 != nullptr )
    return v5(a1, a2, a3, a4, a5);
  if ( sub_100F4C40(a1) > 0 )
    return sub_100F5100(a1, a2, a3);
  return -1;
}
