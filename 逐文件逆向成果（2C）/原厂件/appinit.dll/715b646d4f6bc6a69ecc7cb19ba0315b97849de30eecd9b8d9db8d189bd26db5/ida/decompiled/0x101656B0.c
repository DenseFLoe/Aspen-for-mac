int __cdecl sub_101656B0(_DWORD *a1, _DWORD *a2, int a3, int a4, int a5, int a6)
{
  int (__cdecl *v6)(_DWORD *, _DWORD *, int, int, int, int); // edi
  int v8; // ecx

  v6 = *(int (__cdecl **)(_DWORD *, _DWORD *, int, int, int, int))(*a1 + 64);
  if ( v6 != nullptr )
  {
    if ( *a1 != *a2 || (v8 = a1[4]) != 0 && a2[1] != 0 && v8 != a2[1] )
    {
      sub_100F7360(16, 126, 101, (int)"crypto\\ec\\ec_lib.c", 680);
      return 0;
    }
    else
    {
      return v6(a1, a2, a3, a4, a5, a6);
    }
  }
  else
  {
    sub_100F7360(16, 126, 66, (int)"crypto\\ec\\ec_lib.c", 675);
    return 0;
  }
}
