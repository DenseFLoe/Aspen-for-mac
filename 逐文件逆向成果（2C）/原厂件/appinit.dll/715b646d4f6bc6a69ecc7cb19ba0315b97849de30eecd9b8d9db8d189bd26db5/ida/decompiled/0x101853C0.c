int __cdecl sub_101853C0(_DWORD *a1)
{
  int v2; // ebp
  int v3; // edi
  int v4; // eax
  int v5; // eax
  void *v6; // ebx

  if ( a1[9] != 2 && sub_101A4810((void *)*a1, a1[3], 0, 0) != 0 )
    return 1;
  if ( a1[9] == 0 )
    return 0;
  v2 = sub_10147B80(a1[10]);
  if ( v2 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = sub_10147D40((int *)a1[10], v3);
    v5 = sub_101A48F0(*a1, a1[3], v4);
    v6 = (void *)v5;
    if ( v5 == 0 )
      return 0;
    if ( sub_101A4810((void *)*a1, v5, 0, 0) != 0 )
      break;
    sub_100F4610(v6);
    if ( ++v3 >= v2 )
      return 0;
  }
  sub_100F4610(v6);
  return 1;
}
