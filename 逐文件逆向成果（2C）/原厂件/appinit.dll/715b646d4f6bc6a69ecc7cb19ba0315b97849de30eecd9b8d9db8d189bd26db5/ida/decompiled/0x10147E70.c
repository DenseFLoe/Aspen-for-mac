int __cdecl sub_10147E70(int *a1, int a2, int a3)
{
  int v3; // ecx
  int v5; // esi
  void *v6; // eax
  void *v7; // eax

  v3 = *a1;
  if ( a2 > 0x3FFFFFFF - *a1 )
    return 0;
  v5 = v3 + a2;
  if ( v3 + a2 < 4 )
    v5 = 4;
  if ( a1[1] == 0 )
  {
    v6 = sub_100F4840(4 * v5);
    a1[1] = (int)v6;
    if ( v6 == nullptr )
    {
      sub_100F7360(15, 129, 65, (int)"crypto\\stack\\stack.c", 181);
      return 0;
    }
    goto LABEL_15;
  }
  if ( a3 != 0 )
  {
    if ( v5 != a1[3] )
    {
LABEL_13:
      v7 = sub_100F4630((void *)a1[1], 4 * v5, (int)"crypto\\stack\\stack.c", 198);
      if ( v7 != nullptr )
      {
        a1[1] = (int)v7;
LABEL_15:
        a1[3] = v5;
        return 1;
      }
      return 0;
    }
  }
  else if ( v5 > a1[3] )
  {
    v5 = sub_10147D60(v5, a1[3]);
    if ( v5 == 0 )
      return 0;
    goto LABEL_13;
  }
  return 1;
}
