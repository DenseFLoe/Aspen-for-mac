int __cdecl sub_100F65C0(int a1, _DWORD *a2)
{
  _DWORD *v2; // eax
  int (__cdecl *v3)(int, int, _DWORD, _DWORD *); // ecx
  int v4; // eax
  int result; // eax
  _DWORD *v6; // eax
  _DWORD *v7; // eax

  if ( a1 == 0
    || (v2 = *(_DWORD **)a1, *(_DWORD *)a1 == 0)
    || v2[24] == 0 && v2[20] == 0 && v2[22] == 0
    || (v3 = (int (__cdecl *)(int, int, _DWORD, _DWORD *))v2[25]) == nullptr )
  {
    sub_100F7360(6, 155, 150, "crypto\\evp\\pmeth_fn.c", 228);
    return -2;
  }
  v4 = *(_DWORD *)(a1 + 16);
  if ( v4 != 1024 && v4 != 256 && v4 != 512 )
  {
    sub_100F7360(6, 155, 151, "crypto\\evp\\pmeth_fn.c", 235);
    return -1;
  }
  result = v3(a1, 2, 0, a2);
  if ( result > 0 )
  {
    if ( result != 2 )
    {
      v6 = *(_DWORD **)(a1 + 8);
      if ( v6 == nullptr )
      {
        sub_100F7360(6, 155, 154, "crypto\\evp\\pmeth_fn.c", 248);
        return -1;
      }
      if ( *v6 != *a2 )
      {
        sub_100F7360(6, 155, 101, "crypto\\evp\\pmeth_fn.c", 253);
        return -1;
      }
      if ( sub_100F5B80((int)a2) == 0 && sub_100F58C0(*(_DWORD **)(a1 + 8), a2) == 0 )
      {
        sub_100F7360(6, 155, 153, "crypto\\evp\\pmeth_fn.c", 266);
        return -1;
      }
      sub_100F59D0(*(void **)(a1 + 12));
      v7 = *(_DWORD **)a1;
      *(_DWORD *)(a1 + 12) = a2;
      result = ((int (__cdecl *)(int, int, int, _DWORD *))v7[25])(a1, 2, 1, a2);
      if ( result <= 0 )
      {
        *(_DWORD *)(a1 + 12) = 0;
        return result;
      }
      sub_100F5DF0((int)a2);
    }
    return 1;
  }
  return result;
}
