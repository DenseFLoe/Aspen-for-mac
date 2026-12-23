unsigned int __cdecl sub_1016DD30(_DWORD *a1, int a2)
{
  unsigned int v2; // eax
  unsigned int v3; // ecx
  unsigned int v4; // ecx
  unsigned int v6; // esi
  unsigned int v7; // ecx
  unsigned int v8; // eax
  unsigned int v9; // eax

  v2 = a1[5];
  v3 = a1[6];
  if ( v2 >= v3 )
    v4 = 0;
  else
    v4 = v3 - v2;
  if ( a2 != 0 )
  {
    v6 = a1[1];
    v7 = (a2 * v4 + 7) >> 3;
    if ( v7 <= a1[4] - v6 )
    {
      v8 = a1[3];
      if ( v6 < v8 )
      {
        v9 = v8 - v6;
        if ( v7 < v9 )
          return v9;
      }
      return v7;
    }
    else
    {
      sub_100F7360(36, 115, 125, (int)"crypto\\rand\\rand_lib.c", 619);
      return 0;
    }
  }
  else
  {
    sub_100F7360(36, 115, 105, (int)"crypto\\rand\\rand_lib.c", 611);
    return 0;
  }
}
