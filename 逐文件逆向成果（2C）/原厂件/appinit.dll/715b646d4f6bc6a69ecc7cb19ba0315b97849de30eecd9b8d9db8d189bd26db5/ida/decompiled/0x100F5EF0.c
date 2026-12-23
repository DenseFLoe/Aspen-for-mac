int __cdecl sub_100F5EF0(int a1, int a2, int a3, int a4, int a5, int a6)
{
  _DWORD *v6; // eax
  int (__cdecl *v7)(int, int, int, int); // esi
  int v8; // eax
  int v10; // esi

  if ( a1 != 0
    && (v6 = *(_DWORD **)a1, *(_DWORD *)a1 != 0)
    && (v7 = (int (__cdecl *)(int, int, int, int))v6[25]) != nullptr )
  {
    if ( a2 != -1 && *v6 != a2 )
      return -1;
    if ( v6[32] != 0 )
      goto LABEL_13;
    v8 = *(_DWORD *)(a1 + 16);
    if ( v8 == 0 )
    {
      sub_100F7360(6, 137, 149, "crypto\\evp\\pmeth_lib.c", 383);
      return -1;
    }
    if ( a3 == -1 || (v8 & a3) != 0 )
    {
LABEL_13:
      v10 = v7(a1, a4, a5, a6);
      if ( v10 == -2 )
        sub_100F7360(6, 137, 147, "crypto\\evp\\pmeth_lib.c", 396);
      return v10;
    }
    else
    {
      sub_100F7360(6, 137, 148, "crypto\\evp\\pmeth_lib.c", 388);
      return -1;
    }
  }
  else
  {
    sub_100F7360(6, 137, 147, "crypto\\evp\\pmeth_lib.c", 372);
    return -2;
  }
}
