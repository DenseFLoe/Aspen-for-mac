int __cdecl sub_10190B90(_DWORD *a1, _DWORD *a2, _DWORD *a3, int a4, int a5)
{
  int (__cdecl *v5)(_DWORD *, _DWORD *, _DWORD *, int, int); // eax

  v5 = *(int (__cdecl **)(_DWORD *, _DWORD *, _DWORD *, int, int))(*a1 + 212);
  if ( v5 != nullptr )
    return v5(a1, a2, a3, a4, a5);
  return sub_10165060(a1, a3, a2, a3, a5) != 0 && sub_10165260(a1, a2, a2, a5) != 0;
}
