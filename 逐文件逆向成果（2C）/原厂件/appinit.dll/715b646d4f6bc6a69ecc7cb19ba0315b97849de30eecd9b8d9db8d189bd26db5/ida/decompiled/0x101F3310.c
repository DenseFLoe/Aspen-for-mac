int __stdcall sub_101F3310(int a1, int a2, int a3, _DWORD *a4)
{
  int v4; // ecx

  v4 = *(_DWORD *)(a1 + 8);
  if ( v4 != 0 )
    return (*(int (__cdecl **)(int))(*(_DWORD *)v4 + 24))(v4);
  *a4 = 0;
  return -2147024882;
}
