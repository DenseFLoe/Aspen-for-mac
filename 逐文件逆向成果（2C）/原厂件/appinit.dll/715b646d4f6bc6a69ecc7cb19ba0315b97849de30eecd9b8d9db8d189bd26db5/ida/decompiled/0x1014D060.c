int __cdecl sub_1014D060(int a1, int a2, int a3, int a4, int a5)
{
  int v5; // ecx
  int v6; // esi
  int v7; // eax

  v5 = *(_DWORD *)(a1 + 20);
  v6 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24);
  if ( *(_DWORD *)(v5 + 4) != 0 )
    v7 = sub_100F5B70(*(_DWORD *)(v5 + 4));
  else
    v7 = 64;
  return sub_10169C90(v7, a4, a5, a2, a3, v6);
}
