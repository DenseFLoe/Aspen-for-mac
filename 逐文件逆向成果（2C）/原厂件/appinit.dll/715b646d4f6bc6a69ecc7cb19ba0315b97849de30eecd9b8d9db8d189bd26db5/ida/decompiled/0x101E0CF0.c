int __cdecl sub_101E0CF0(int a1, _DWORD *a2)
{
  if ( sub_10165450((_DWORD *)a1, a2) != 0 || sub_101535C0(a2[3]) )
    return 1;
  else
    return sub_10187D00((_DWORD *)a2[3], *(int **)(a1 + 36), (_DWORD *)a2[3]);
}
