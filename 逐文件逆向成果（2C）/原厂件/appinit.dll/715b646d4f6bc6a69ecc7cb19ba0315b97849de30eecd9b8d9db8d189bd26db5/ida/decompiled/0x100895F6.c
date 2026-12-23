int __cdecl sub_100895F6(int a1, char *Str2, int a3, char **a4)
{
  int v5; // [esp-4h] [ebp-14h]
  char *Str1; // [esp+Ch] [ebp-4h] BYREF

  v5 = *(_DWORD *)(a3 + 100);
  Str1 = nullptr;
  if ( sub_10061055(a1, 0, v5) != 0 )
  {
    sub_1003063B(a1, (int)off_104092F0, 11, 2);
    return 11;
  }
  else
  {
    while ( sub_10060FAE(a1, 0, *(_DWORD *)(a3 + 100), &Str1) != 0 || strcmp(Str1, Str2) != 0 )
    {
      if ( sub_100610C0(a1, 0, *(_DWORD *)(a3 + 100)) != 0 )
      {
        sub_1003063B(a1, (int)off_104092F0, 6, 2);
        return 6;
      }
    }
    *a4 = Str1;
    return 0;
  }
}
