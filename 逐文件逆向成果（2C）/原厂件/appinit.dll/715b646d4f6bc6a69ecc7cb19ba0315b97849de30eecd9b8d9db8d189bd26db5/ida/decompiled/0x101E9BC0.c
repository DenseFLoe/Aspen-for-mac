int __cdecl sub_101E9BC0(int a1, _DWORD *a2, int a3)
{
  int i; // esi

  for ( i = *(_DWORD *)(a1 + 52); *(_DWORD *)(i + 4) != 0; i += 12 )
  {
    if ( sub_1018AB50(a2, *(_DWORD *)i) )
      sub_101DE660(*(const char **)(i + 4), nullptr, (int **)&a3);
  }
  return a3;
}
