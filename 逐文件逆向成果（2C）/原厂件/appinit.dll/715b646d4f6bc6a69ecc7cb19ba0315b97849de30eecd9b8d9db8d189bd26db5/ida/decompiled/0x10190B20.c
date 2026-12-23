int __cdecl sub_10190B20(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, int a5)
{
  int (__cdecl *v5)(_DWORD *, _DWORD *, _DWORD *, _DWORD *, int); // eax

  v5 = *(int (__cdecl **)(_DWORD *, _DWORD *, _DWORD *, _DWORD *, int))(*a1 + 208);
  if ( v5 != nullptr )
    return v5(a1, a2, a3, a4, a5);
  return sub_101651E0(a3, a4) != 0 && sub_10165260(a1, a2, a3, a5) != 0;
}
