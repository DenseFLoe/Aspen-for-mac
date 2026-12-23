int __cdecl sub_1016DC80(_DWORD *a1, unsigned int a2, int a3)
{
  int v3; // esi

  v3 = a1[1];
  if ( a2 <= a1[4] - v3 )
  {
    if ( a2 != 0 )
    {
      a1[1] = v3 + a2;
      a1[5] += a3;
    }
    return 1;
  }
  else
  {
    sub_100F7360(36, 114, 125, (int)"crypto\\rand\\rand_lib.c", 710);
    return 0;
  }
}
