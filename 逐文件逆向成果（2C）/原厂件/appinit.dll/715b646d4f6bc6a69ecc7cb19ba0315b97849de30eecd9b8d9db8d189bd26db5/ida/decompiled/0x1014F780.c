int __cdecl sub_1014F780(int a1, int a2)
{
  int result; // eax
  int v3; // edi
  int v4; // esi
  int v5; // eax
  int v6; // eax

  result = sub_1014F710(a1);
  if ( result != 0 )
  {
    v3 = *(_DWORD *)(a1 + 20);
    v4 = *(_DWORD *)(a2 + 20);
    *(_DWORD *)v3 = *(_DWORD *)v4;
    if ( *(_DWORD *)(v4 + 4) != 0 )
    {
      v5 = sub_101533E0(*(_DWORD *)(v4 + 4));
      *(_DWORD *)(v3 + 4) = v5;
      if ( v5 == 0 )
        return 0;
    }
    *(_DWORD *)(v3 + 20) = *(_DWORD *)(v4 + 20);
    *(_DWORD *)(v3 + 24) = *(_DWORD *)(v4 + 24);
    *(_DWORD *)(v3 + 28) = *(_DWORD *)(v4 + 28);
    if ( *(_DWORD *)(v4 + 44) != 0 )
    {
      sub_100F4610(*(void **)(v3 + 44));
      v6 = sub_10152A70(*(void **)(v4 + 44), *(_DWORD *)(v4 + 48), (int)"crypto\\rsa\\rsa_pmeth.c", 92);
      *(_DWORD *)(v3 + 44) = v6;
      if ( v6 == 0 )
        return 0;
      *(_DWORD *)(v3 + 48) = *(_DWORD *)(v4 + 48);
    }
    return 1;
  }
  return result;
}
