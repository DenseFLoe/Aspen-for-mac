int __cdecl sub_1016D8D0(int *a1, _DWORD *a2)
{
  int v2; // ecx
  int v3; // edx

  if ( sub_10199CF0(a1) == 0 )
    return 0;
  v2 = *a1;
  v3 = a1[1];
  *a1 = 0;
  a1[5] = 0;
  *a2 = v2;
  return v3;
}
