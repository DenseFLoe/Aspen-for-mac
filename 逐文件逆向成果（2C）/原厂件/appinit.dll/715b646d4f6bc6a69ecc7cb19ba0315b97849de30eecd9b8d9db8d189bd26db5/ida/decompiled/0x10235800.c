char __cdecl sub_10235800(_DWORD *a1, int a2, int (__cdecl *a3)(_DWORD, int))
{
  int v3; // esi

  if ( a1 == nullptr )
    return 0;
  v3 = 0;
  if ( a1[1] == 0 )
    return 0;
  while ( a3(*(_DWORD *)(*a1 + 4 * v3), a2) != 0 )
  {
    if ( (unsigned int)++v3 >= a1[1] )
      return 0;
  }
  return 1;
}
