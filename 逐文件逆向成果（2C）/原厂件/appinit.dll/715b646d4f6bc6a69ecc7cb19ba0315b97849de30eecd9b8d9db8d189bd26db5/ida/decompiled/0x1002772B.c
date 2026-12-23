int __cdecl sub_1002772B(_DWORD *a1)
{
  int v2; // eax
  int v3; // esi

  if ( a1 == nullptr )
    return 30;
  *a1 = -1;
  if ( dword_10503428 > 1000 )
    return 31;
  if ( sub_101F47F0() == -1 )
    return 59;
  v2 = sub_10015785(3, nullptr, 21000);
  if ( v2 != 0 )
    return (v2 == 2) + 77;
  v3 = sub_100278AC(a1, 0);
  sub_10015569(3);
  return v3;
}
