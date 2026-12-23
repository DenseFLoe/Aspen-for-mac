int __cdecl sub_1014F2E0(int a1, int a2, int a3, _DWORD *a4, _DWORD *a5)
{
  int v5; // ecx
  int v6; // eax
  int v7; // ecx
  int v8; // edx
  int v9; // ecx

  v5 = *(_DWORD *)(a1 + 8);
  if ( v5 != 0 && (v6 = *(_DWORD *)(a1 + 12)) != 0 )
  {
    v7 = *(_DWORD *)(v5 + 24);
    v8 = *(_DWORD *)(v6 + 24);
    if ( v7 != 0 && (v9 = *(_DWORD *)(v7 + 60)) != 0 )
    {
      if ( v8 != 0 )
      {
        *a4 = v9;
        *a5 = v8;
        return 1;
      }
      else
      {
        sub_100F7360(16, 278, 133, (int)"crypto\\ec\\ecx_meth.c", 675);
        return 0;
      }
    }
    else
    {
      sub_100F7360(16, 278, 123, (int)"crypto\\ec\\ecx_meth.c", 671);
      return 0;
    }
  }
  else
  {
    sub_100F7360(16, 278, 140, (int)"crypto\\ec\\ecx_meth.c", 665);
    return 0;
  }
}
