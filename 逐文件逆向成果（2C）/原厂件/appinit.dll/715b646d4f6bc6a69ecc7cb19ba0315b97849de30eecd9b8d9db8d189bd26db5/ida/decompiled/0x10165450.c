int __cdecl sub_10165450(_DWORD *a1, _DWORD *a2)
{
  int (__cdecl *v2)(_DWORD *, _DWORD *); // esi
  int v4; // ecx

  v2 = *(int (__cdecl **)(_DWORD *, _DWORD *))(*a1 + 104);
  if ( v2 != nullptr )
  {
    if ( *a1 != *a2 || (v4 = a1[4]) != 0 && a2[1] != 0 && v4 != a2[1] )
    {
      sub_100F7360(16, 118, 101, (int)"crypto\\ec\\ec_lib.c", 835);
      return 0;
    }
    else
    {
      return v2(a1, a2);
    }
  }
  else
  {
    sub_100F7360(16, 118, 66, (int)"crypto\\ec\\ec_lib.c", 831);
    return 0;
  }
}
