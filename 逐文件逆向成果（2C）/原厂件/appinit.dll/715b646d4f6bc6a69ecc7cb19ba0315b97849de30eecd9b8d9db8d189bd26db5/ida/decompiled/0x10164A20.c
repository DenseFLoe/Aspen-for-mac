int __cdecl sub_10164A20(int *a1, int a2)
{
  int result; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  void *v6; // eax
  int v7; // eax

  if ( *(_DWORD *)(*a1 + 20) == 0 )
  {
    sub_100F7360(16, 106, 66, (int)"crypto\\ec\\ec_lib.c", 133);
    return 0;
  }
  if ( *a1 != *(_DWORD *)a2 )
  {
    sub_100F7360(16, 106, 101, (int)"crypto\\ec\\ec_lib.c", 137);
    return 0;
  }
  if ( a1 == (int *)a2 )
    return 1;
  a1[4] = *(_DWORD *)(a2 + 16);
  a1[23] = *(_DWORD *)(a2 + 92);
  v3 = *(_DWORD *)(a2 + 92);
  if ( v3 != 0 )
  {
    if ( v3 == 5 )
      a1[24] = sub_10190A90(*(_DWORD *)(a2 + 96));
  }
  else
  {
    a1[24] = 0;
  }
  if ( *(_DWORD *)(a2 + 88) != 0 )
  {
    if ( a1[22] == 0 )
    {
      v4 = sub_10181730();
      a1[22] = v4;
      if ( v4 == 0 )
        return 0;
    }
    result = sub_10181670(a1[22], *(_DWORD *)(a2 + 88));
    if ( result == 0 )
      return result;
  }
  else
  {
    sub_101816E0((void *)a1[22]);
    a1[22] = 0;
  }
  if ( *(_DWORD *)(a2 + 4) == 0 )
  {
    sub_10165110((void *)a1[1]);
    a1[1] = 0;
    goto LABEL_23;
  }
  if ( a1[1] == 0 )
  {
    v5 = sub_101655F0(a1);
    a1[1] = v5;
    if ( v5 == 0 )
      return 0;
  }
  result = sub_101651E0(a1[1], *(_DWORD *)(a2 + 4));
  if ( result != 0 )
  {
LABEL_23:
    if ( (**(_BYTE **)a2 & 2) != 0
      || sub_10153360(a1[2], *(_DWORD *)(a2 + 8)) != 0 && sub_10153360(a1[3], *(_DWORD *)(a2 + 12)) != 0 )
    {
      a1[5] = *(_DWORD *)(a2 + 20);
      a1[6] = *(_DWORD *)(a2 + 24);
      if ( *(_DWORD *)(a2 + 28) == 0 )
      {
        sub_100F4610((void *)a1[7]);
        v7 = *a1;
        a1[7] = 0;
        a1[8] = 0;
        return (*(int (__cdecl **)(int *, int))(v7 + 20))(a1, a2);
      }
      sub_100F4610((void *)a1[7]);
      v6 = sub_100F45E0(*(_DWORD *)(a2 + 32));
      a1[7] = (int)v6;
      if ( v6 != nullptr )
      {
        if ( memmove(v6, *(const void **)(a2 + 28), *(_DWORD *)(a2 + 32)) != nullptr )
        {
          a1[8] = *(_DWORD *)(a2 + 32);
          return (*(int (__cdecl **)(int *, int))(*a1 + 20))(a1, a2);
        }
      }
      else
      {
        sub_100F7360(16, 106, 65, (int)"crypto\\ec\\ec_lib.c", 218);
      }
    }
    return 0;
  }
  return result;
}
