void __cdecl sub_101E38E0(int a1, int a2)
{
  void (__cdecl *v2)(_DWORD, int); // eax

  if ( a2 != 0 )
  {
    v2 = *(void (__cdecl **)(_DWORD, int))(*(_DWORD *)(a1 + 20) + 12);
    if ( v2 != nullptr )
      v2(*(_DWORD *)(a1 + 24), a2);
  }
}
