int __cdecl sub_100F6890(int *a1, int a2, unsigned int *a3, int a4, int a5)
{
  int v5; // eax
  unsigned int v7; // eax

  if ( a1 != nullptr && (v5 = *a1, *a1 != 0) && *(_DWORD *)(v5 + 40) != 0 )
  {
    if ( a1[4] != 8 )
    {
      sub_100F7360(6, 140, 151, "crypto\\evp\\pmeth_fn.c", 62);
      return -1;
    }
    if ( (*(_BYTE *)(v5 + 4) & 2) != 0 )
    {
      v7 = sub_100F5D80(a1[2]);
      if ( v7 == 0 )
      {
        sub_100F7360(6, 140, 163, "crypto\\evp\\pmeth_fn.c", 65);
        return 0;
      }
      if ( a2 == 0 )
      {
        *a3 = v7;
        return 1;
      }
      if ( *a3 < v7 )
      {
        sub_100F7360(6, 140, 155, "crypto\\evp\\pmeth_fn.c", 65);
        return 0;
      }
    }
    return (*(int (__cdecl **)(int *, int, unsigned int *, int, int))(*a1 + 40))(a1, a2, a3, a4, a5);
  }
  else
  {
    sub_100F7360(6, 140, 150, "crypto\\evp\\pmeth_fn.c", 58);
    return -2;
  }
}
