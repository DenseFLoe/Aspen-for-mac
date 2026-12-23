int __cdecl sub_100F5870(_DWORD *a1, _DWORD *a2)
{
  int result; // eax
  int v3; // eax
  int (__cdecl *v4)(_DWORD *, _DWORD *); // eax
  int (__cdecl *v5)(_DWORD *, _DWORD *); // eax

  if ( *a1 != *a2 )
    return -1;
  v3 = a1[3];
  if ( v3 == 0 )
    return -2;
  v4 = *(int (__cdecl **)(_DWORD *, _DWORD *))(v3 + 76);
  if ( v4 == nullptr || (result = v4(a1, a2)) > 0 )
  {
    v5 = *(int (__cdecl **)(_DWORD *, _DWORD *))(a1[3] + 28);
    if ( v5 != nullptr )
      return v5(a1, a2);
    return -2;
  }
  return result;
}
