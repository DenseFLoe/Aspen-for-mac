int __stdcall sub_101F33F0(int a1, int a2)
{
  int v2; // ecx

  v2 = *(_DWORD *)(a1 + 8);
  if ( v2 != 0 )
    return (*(int (__cdecl **)(int))(*(_DWORD *)v2 + 32))(v2);
  else
    return -2147024882;
}
