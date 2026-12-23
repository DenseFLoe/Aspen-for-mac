int __cdecl sub_101942D0(_DWORD *a1, int a2, int a3)
{
  void (__cdecl *v4)(int, int, _DWORD); // ecx

  if ( a1 == nullptr )
    return 1;
  if ( *a1 == 1 )
  {
    v4 = (void (__cdecl *)(int, int, _DWORD))a1[2];
    if ( v4 != nullptr )
      v4(a2, a3, a1[1]);
    return 1;
  }
  if ( *a1 == 2 )
    return ((int (__cdecl *)(int, int, _DWORD *))a1[2])(a2, a3, a1);
  else
    return 0;
}
