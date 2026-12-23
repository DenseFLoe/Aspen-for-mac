int __cdecl sub_101657F0(int a1, _DWORD *a2)
{
  int (__cdecl *v2)(int, _DWORD *); // edx

  v2 = *(int (__cdecl **)(int, _DWORD *))(*(_DWORD *)a1 + 60);
  if ( v2 != nullptr )
  {
    if ( *(_DWORD *)a1 == *a2 )
    {
      return v2(a1, a2);
    }
    else
    {
      sub_100F7360(16, 127, 101, (int)"crypto\\ec\\ec_lib.c", 662);
      return 0;
    }
  }
  else
  {
    sub_100F7360(16, 127, 66, (int)"crypto\\ec\\ec_lib.c", 658);
    return 0;
  }
}
