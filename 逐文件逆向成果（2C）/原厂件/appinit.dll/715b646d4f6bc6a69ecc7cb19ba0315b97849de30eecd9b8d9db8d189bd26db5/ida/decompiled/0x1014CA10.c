int __cdecl sub_1014CA10(int a1, void *Block, int a3, int a4, int a5)
{
  int v5; // ecx
  int v6; // edi

  v5 = *(_DWORD *)(a1 + 20);
  v6 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24);
  if ( *(_DWORD *)(v5 + 20) == 0 || a5 == sub_101425F0(*(_DWORD *)(v5 + 20)) )
    return sub_101698A0(0, a4, a5, Block, a3, v6);
  else
    return 0;
}
