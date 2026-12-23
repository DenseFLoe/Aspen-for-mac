BOOL __cdecl sub_101ED5B0(_DWORD *a1)
{
  if ( *a1 == -1 )
    return false;
  if ( *a1 != 0 )
    return a1[1] != 0;
  return a1[3] != 0 && sub_101ED710(a1) != 0;
}
