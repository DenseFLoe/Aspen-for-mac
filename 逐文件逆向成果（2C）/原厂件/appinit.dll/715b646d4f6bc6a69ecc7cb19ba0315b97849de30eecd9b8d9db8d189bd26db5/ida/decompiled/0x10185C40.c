int __cdecl sub_10185C40(int a1, int a2, int a3, int a4, int a5)
{
  if ( !sub_10153550(a4) )
    return sub_10186A00(a1, a2, a3, a4, a5);
  if ( *(_DWORD *)(a2 + 4) != 1
    || *(_DWORD *)(a2 + 12) != 0
    || sub_101534D0(a3, 4) != 0
    || sub_101534D0(a2, 4) != 0
    || sub_101534D0(a4, 4) != 0 )
  {
    return sub_10185CF0(a1, a2, a3, a4, a5, 0);
  }
  return sub_10186650(a1, **(_DWORD **)a2, a3, a4, a5, 0);
}
