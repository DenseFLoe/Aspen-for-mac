int __cdecl sub_1014DAF0(int a1, void *a2, int a3, int a4, size_t a5)
{
  int v5; // esi
  int v6; // eax

  v5 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24);
  v6 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 4);
  if ( v6 == 0 )
    v6 = sub_1016B840();
  if ( a2 != nullptr )
    return sub_1016C7C0(v5, v6, a4, a5, a2, a3);
  else
    return sub_1016C2D0(v5, v6, a5, a3) != 0 ? 1 : -1;
}
