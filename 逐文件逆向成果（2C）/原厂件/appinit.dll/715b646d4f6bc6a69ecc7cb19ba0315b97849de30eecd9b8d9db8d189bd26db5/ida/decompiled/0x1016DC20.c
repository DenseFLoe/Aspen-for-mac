int __cdecl sub_1016DC20(_DWORD *a1, unsigned int a2)
{
  int v3; // esi

  if ( a2 == 0 )
    return 0;
  v3 = a1[1];
  if ( a2 <= a1[4] - v3 )
  {
    if ( *a1 != 0 )
    {
      return v3 + *a1;
    }
    else
    {
      sub_100F7360(36, 113, 68, (int)"crypto\\rand\\rand_lib.c", 691);
      return 0;
    }
  }
  else
  {
    sub_100F7360(36, 113, 125, (int)"crypto\\rand\\rand_lib.c", 686);
    return 0;
  }
}
