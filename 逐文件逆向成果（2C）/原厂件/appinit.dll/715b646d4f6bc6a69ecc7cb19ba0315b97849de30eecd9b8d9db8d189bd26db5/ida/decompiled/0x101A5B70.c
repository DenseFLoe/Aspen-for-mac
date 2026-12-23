int __cdecl sub_101A5B70(int a1, int a2, int **a3)
{
  int v3; // eax

  if ( a2 != 1 )
    return 1;
  v3 = **a3;
  if ( v3 == 0 )
  {
    *(_DWORD *)(a1 + 8) &= ~1u;
    return 1;
  }
  if ( v3 == 1 )
  {
    *(_DWORD *)(a1 + 8) |= 1u;
    return 1;
  }
  else
  {
    sub_100F7360(44, 129, 7, (int)"crypto\\store\\loader_file.c", 913);
    return 0;
  }
}
