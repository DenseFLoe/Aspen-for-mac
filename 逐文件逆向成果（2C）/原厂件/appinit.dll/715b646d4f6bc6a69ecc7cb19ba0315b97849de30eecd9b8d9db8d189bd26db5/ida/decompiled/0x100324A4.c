int __cdecl sub_100324A4(int *a1)
{
  int *v1; // edx
  int v2; // esi
  int v3; // eax

  v1 = (int *)a1[1];
  if ( (int *)*a1 == v1 )
    return 0;
  while ( 1 )
  {
    v2 = *(_DWORD *)*a1;
    v3 = *a1 + 4;
    *a1 = v3;
    if ( v2 != 0 )
      break;
    if ( (int *)v3 == v1 )
      return 0;
  }
  return v2;
}
