int __stdcall sub_101F31C0(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int v7; // ecx

  v7 = *(_DWORD *)(a1 + 8);
  if ( v7 != 0 )
    return (*(int (__cdecl **)(int))(*(_DWORD *)v7 + 12))(v7);
  else
    return -2147024882;
}
