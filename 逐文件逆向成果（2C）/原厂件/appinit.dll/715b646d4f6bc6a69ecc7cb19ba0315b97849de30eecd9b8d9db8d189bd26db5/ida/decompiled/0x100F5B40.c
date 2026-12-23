int __cdecl sub_100F5B40(int a1, int a2)
{
  int v2; // eax
  int (__cdecl *v3)(int, int, _DWORD, int); // eax

  v2 = *(_DWORD *)(a1 + 12);
  if ( v2 != 0 && (v3 = *(int (__cdecl **)(int, int, _DWORD, int))(v2 + 92)) != nullptr )
    return v3(a1, 3, 0, a2);
  else
    return -2;
}
