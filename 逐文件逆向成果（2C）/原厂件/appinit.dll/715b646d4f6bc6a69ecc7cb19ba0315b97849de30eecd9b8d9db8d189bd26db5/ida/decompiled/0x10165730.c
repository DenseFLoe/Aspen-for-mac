int __cdecl sub_10165730(_DWORD *a1, _DWORD *a2, int a3, int a4, int a5)
{
  int (__cdecl *v5)(_DWORD *, _DWORD *, int, int, int); // edx
  int v7; // eax
  int v8; // ecx

  v5 = *(int (__cdecl **)(_DWORD *, _DWORD *, int, int, int))(*a1 + 72);
  if ( v5 == nullptr )
  {
    sub_100F7360(16, 294, 66, (int)"crypto\\ec\\ec_lib.c", 712);
    return 0;
  }
  if ( *a1 != *a2 || (v7 = a1[4]) != 0 && (v8 = a2[1]) != 0 && v7 != v8 )
  {
    sub_100F7360(16, 294, 101, (int)"crypto\\ec\\ec_lib.c", 716);
  }
  else if ( v5(a1, a2, a3, a4, a5) != 0 )
  {
    if ( sub_101654C0(a1, a2, a5) > 0 )
      return 1;
    sub_100F7360(16, 294, 107, (int)"crypto\\ec\\ec_lib.c", 723);
    return 0;
  }
  return 0;
}
