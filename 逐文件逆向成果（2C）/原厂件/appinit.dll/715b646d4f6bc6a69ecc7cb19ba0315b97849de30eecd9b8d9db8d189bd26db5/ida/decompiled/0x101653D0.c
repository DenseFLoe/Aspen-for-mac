int __cdecl sub_101653D0(_DWORD *a1, _DWORD *a2, int a3)
{
  int (__cdecl *v3)(_DWORD *, _DWORD *, int); // esi
  int v5; // ecx

  v3 = *(int (__cdecl **)(_DWORD *, _DWORD *, int))(*a1 + 100);
  if ( v3 != nullptr )
  {
    if ( *a1 != *a2 || (v5 = a1[4]) != 0 && a2[1] != 0 && v5 != a2[1] )
    {
      sub_100F7360(16, 210, 101, (int)"crypto\\ec\\ec_lib.c", 821);
      return 0;
    }
    else
    {
      return v3(a1, a2, a3);
    }
  }
  else
  {
    sub_100F7360(16, 210, 66, (int)"crypto\\ec\\ec_lib.c", 817);
    return 0;
  }
}
