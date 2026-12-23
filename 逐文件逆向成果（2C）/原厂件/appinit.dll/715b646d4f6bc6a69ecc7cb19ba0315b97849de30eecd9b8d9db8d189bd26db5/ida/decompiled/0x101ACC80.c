int __cdecl sub_101ACC80(int a1, unsigned int a2, int a3, int a4)
{
  int v4; // esi

  v4 = 0;
  if ( a2 == 0 )
    return 1;
  while ( (*(int (__cdecl **)(int, _DWORD, int))(*(_DWORD *)a1 + 116))(a1, *(_DWORD *)(a3 + 4 * v4), a4) != 0 )
  {
    if ( ++v4 >= a2 )
      return 1;
  }
  return 0;
}
