int __cdecl sub_10088E19(int a1, int a2, char *Str1)
{
  if ( a2 == 0 || sub_10061194(a1, 0, *(_DWORD **)(a2 + 1056), (int)Str1) != 0 )
  {
    sub_1003063B(a1, (int)off_104092F0, 11, 2);
    return 11;
  }
  else
  {
    if ( strcmp(Str1, "S-y-S-t-E-m") != 0 )
      ++*(_DWORD *)(a2 + 1060);
    return 0;
  }
}
