int __cdecl sub_101651E0(_DWORD *a1, _DWORD *a2)
{
  int (__cdecl *v2)(_DWORD *, _DWORD *); // esi
  int v4; // edx

  v2 = *(int (__cdecl **)(_DWORD *, _DWORD *))(*a1 + 56);
  if ( v2 != nullptr )
  {
    if ( *a1 != *a2 || (v4 = a2[1], a1[1] != v4) && a1[1] != 0 && v4 != 0 )
    {
      sub_100F7360(16, 114, 101, (int)"crypto\\ec\\ec_lib.c", 622);
      return 0;
    }
    else if ( a1 == a2 )
    {
      return 1;
    }
    else
    {
      return v2(a1, a2);
    }
  }
  else
  {
    sub_100F7360(16, 114, 66, (int)"crypto\\ec\\ec_lib.c", 615);
    return 0;
  }
}
