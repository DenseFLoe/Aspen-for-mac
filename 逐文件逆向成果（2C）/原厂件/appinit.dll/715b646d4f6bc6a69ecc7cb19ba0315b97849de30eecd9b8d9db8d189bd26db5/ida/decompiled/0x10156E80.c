int __cdecl sub_10156E80(int a1, _DWORD *a2, void *Block)
{
  int v3; // edi

  sub_10148030(*(LPCRITICAL_SECTION *)(a1 + 92));
  if ( *(_DWORD *)(a1 + 84) == 0 )
    *(_DWORD *)(a1 + 84) = sub_1017D8C0(a1, Block);
  v3 = *(_DWORD *)(a1 + 84);
  if ( v3 != 0 )
  {
    if ( sub_101557C0(*(_DWORD *)(a1 + 84)) )
    {
      *a2 = 1;
      sub_101480B0(*(LPCRITICAL_SECTION *)(a1 + 92));
      return v3;
    }
    *a2 = 0;
    if ( *(_DWORD *)(a1 + 88) == 0 )
      *(_DWORD *)(a1 + 88) = sub_1017D8C0(a1, Block);
    v3 = *(_DWORD *)(a1 + 88);
  }
  sub_101480B0(*(LPCRITICAL_SECTION *)(a1 + 92));
  return v3;
}
