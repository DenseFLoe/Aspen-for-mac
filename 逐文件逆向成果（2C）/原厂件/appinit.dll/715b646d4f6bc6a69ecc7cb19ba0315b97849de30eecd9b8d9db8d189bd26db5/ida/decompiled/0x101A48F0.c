int __cdecl sub_101A48F0(int a1, int a2, int a3)
{
  int v3; // edx
  int (__cdecl *v4)(int, int, int); // eax

  v3 = 0;
  if ( a1 != 0 && a2 != 0 )
  {
    if ( (*(_BYTE *)(a1 + 12) & 1) == 0 )
    {
      v4 = *(int (__cdecl **)(int, int, int))(a1 + 24);
      if ( v4 != nullptr )
        return v4(a1, a2, a3);
      v4 = *(int (__cdecl **)(int, int, int))(*(_DWORD *)a1 + 24);
      if ( v4 != nullptr )
        return v4(a1, a2, a3);
    }
    return v3;
  }
  else
  {
    sub_100F7360(37, 132, 67, (int)"crypto\\dso\\dso_lib.c", 268);
    return 0;
  }
}
