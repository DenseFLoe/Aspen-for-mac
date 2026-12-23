int __cdecl sub_10088F6A(int a1, char *Str2, char *a3, int a4, char **a5)
{
  int v5; // edi
  char *Str1; // [esp+Ch] [ebp-4h] BYREF

  Str1 = nullptr;
  v5 = 0;
  if ( sub_10061055(a1, 0, *(_DWORD *)(a4 + 1056)) != 0 )
  {
    sub_1003063B(a1, (int)off_104092F0, 11, 2);
    return 11;
  }
  while ( 1 )
  {
    if ( sub_10060FAE(a1, 0, *(_DWORD *)(a4 + 1056), &Str1) == 0 )
    {
      if ( strcmp(Str1, "VMNDIST") == 0 && strcmp(Str2, "VMNDIST") == 0 )
        break;
      if ( strcmp(Str1, Str2) == 0 )
      {
        if ( strcmp(Str1 + 77, a3) == 0 )
        {
          *a5 = Str1;
          v5 = 1;
        }
        if ( v5 == 1 )
          goto LABEL_14;
      }
    }
    if ( sub_100610C0(a1, 0, *(_DWORD *)(a4 + 1056)) != 0 )
      goto LABEL_14;
  }
  *a5 = Str1;
  v5 = 1;
LABEL_14:
  if ( v5 != 0 )
    return 0;
  sub_1003063B(a1, (int)off_104092F0, 6, 2);
  return 6;
}
