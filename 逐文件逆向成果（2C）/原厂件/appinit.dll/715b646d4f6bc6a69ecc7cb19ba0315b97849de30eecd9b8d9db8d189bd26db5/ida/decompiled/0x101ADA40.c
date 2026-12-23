int __cdecl sub_101ADA40(_DWORD *a1, _DWORD *a2)
{
  if ( sub_10153360(a1[2], a2[2]) == 0 || sub_10153360(a1[3], a2[3]) == 0 || sub_10153360(a1[4], a2[4]) == 0 )
    return 0;
  a1[5] = a2[5];
  a1[1] = a2[1];
  return 1;
}
