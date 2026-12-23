int __cdecl sub_1014BF70(_DWORD *a1, int a2)
{
  int result; // eax
  int v3; // edi
  int v4; // esi
  int v5; // eax
  void *v6; // eax
  int v7; // eax

  result = sub_1014BED0(a1);
  if ( result != 0 )
  {
    v3 = a1[5];
    v4 = *(_DWORD *)(a2 + 20);
    *(_DWORD *)v3 = *(_DWORD *)v4;
    *(_DWORD *)(v3 + 12) = *(_DWORD *)(v4 + 12);
    *(_DWORD *)(v3 + 4) = *(_DWORD *)(v4 + 4);
    *(_DWORD *)(v3 + 8) = *(_DWORD *)(v4 + 8);
    *(_DWORD *)(v3 + 16) = *(_DWORD *)(v4 + 16);
    *(_DWORD *)(v3 + 20) = *(_DWORD *)(v4 + 20);
    *(_DWORD *)(v3 + 24) = *(_DWORD *)(v4 + 24);
    *(_DWORD *)(v3 + 28) = *(_DWORD *)(v4 + 28);
    *(_BYTE *)(v3 + 40) = *(_BYTE *)(v4 + 40);
    v5 = sub_1015DBF0(*(_DWORD *)(v4 + 44));
    *(_DWORD *)(v3 + 44) = v5;
    if ( v5 == 0 )
      return 0;
    *(_DWORD *)(v3 + 48) = *(_DWORD *)(v4 + 48);
    v6 = *(void **)(v4 + 52);
    if ( v6 != nullptr )
    {
      v7 = sub_10152A70(v6, *(_DWORD *)(v4 + 56), (int)"crypto\\dh\\dh_pmeth.c", 102);
      *(_DWORD *)(v3 + 52) = v7;
      if ( v7 == 0 )
        return 0;
      *(_DWORD *)(v3 + 56) = *(_DWORD *)(v4 + 56);
    }
    *(_DWORD *)(v3 + 60) = *(_DWORD *)(v4 + 60);
    return 1;
  }
  return result;
}
