int __cdecl sub_100F64D0(int *a1, int a2, unsigned int *a3)
{
  int v3; // eax
  unsigned int v5; // eax

  if ( a1 != nullptr && (v3 = *a1, *a1 != 0) && *(_DWORD *)(v3 + 96) != 0 )
  {
    if ( a1[4] != 1024 )
    {
      sub_100F7360(6, 153, 151, "crypto\\evp\\pmeth_fn.c", 292);
      return -1;
    }
    if ( (*(_BYTE *)(v3 + 4) & 2) != 0 )
    {
      v5 = sub_100F5D80(a1[2]);
      if ( v5 == 0 )
      {
        sub_100F7360(6, 153, 163, "crypto\\evp\\pmeth_fn.c", 295);
        return 0;
      }
      if ( a2 == 0 )
      {
        *a3 = v5;
        return 1;
      }
      if ( *a3 < v5 )
      {
        sub_100F7360(6, 153, 155, "crypto\\evp\\pmeth_fn.c", 295);
        return 0;
      }
    }
    return (*(int (__cdecl **)(int *, int, unsigned int *))(*a1 + 96))(a1, a2, a3);
  }
  else
  {
    sub_100F7360(6, 153, 150, "crypto\\evp\\pmeth_fn.c", 288);
    return -2;
  }
}
