int __cdecl sub_100913FE(char **a1, int a2, int a3, int a4)
{
  if ( a1 != nullptr && a2 != 0 )
    return sub_100B2021(*a1, a1 + 3, 16, a3, a4, (*(_DWORD *)(a2 + 8) == 0) + 1, a1 + 7);
  else
    return 3501;
}
