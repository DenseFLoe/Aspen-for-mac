int __cdecl sub_10165320(_DWORD *a1, _DWORD *a2, int a3, int a4, int a5)
{
  int v6; // eax
  int v7; // ecx

  if ( *(_DWORD *)(*a1 + 76) != 0 )
  {
    if ( *a1 != *a2 || (v6 = a1[4]) != 0 && (v7 = a2[1]) != 0 && v6 != v7 )
    {
      sub_100F7360(16, 293, 101, (int)"crypto\\ec\\ec_lib.c", 757);
      return 0;
    }
    else if ( sub_10165450(a1, a2) != 0 )
    {
      sub_100F7360(16, 293, 106, (int)"crypto\\ec\\ec_lib.c", 761);
      return 0;
    }
    else
    {
      return (*(int (__cdecl **)(_DWORD *, _DWORD *, int, int, int))(*a1 + 76))(a1, a2, a3, a4, a5);
    }
  }
  else
  {
    sub_100F7360(16, 293, 66, (int)"crypto\\ec\\ec_lib.c", 753);
    return 0;
  }
}
