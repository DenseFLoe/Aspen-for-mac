BOOL __cdecl sub_1015EC20(int a1, int a2)
{
  return sub_10153220(*(_DWORD **)(*(_DWORD *)(a1 + 24) + 8), *(_DWORD **)(*(_DWORD *)(a2 + 24) + 8)) == 0
      && sub_10153220(*(_DWORD **)(*(_DWORD *)(a1 + 24) + 12), *(_DWORD **)(*(_DWORD *)(a2 + 24) + 12)) == 0
      && (*(_UNKNOWN **)(a1 + 12) != &unk_10382FB0
       || sub_10153220(*(_DWORD **)(*(_DWORD *)(a1 + 24) + 36), *(_DWORD **)(*(_DWORD *)(a2 + 24) + 36)) == 0);
}
