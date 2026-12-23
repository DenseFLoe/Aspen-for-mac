int __cdecl sub_10089D41(int a1, char *Source, char *a3, char **a4)
{
  char *v4; // eax
  char *v5; // esi
  void **v7; // ebx

  v4 = (char *)sub_10014645(0x78u);
  v5 = v4;
  if ( v4 == nullptr )
  {
    sub_1003063B(a1, (int)off_104092F0, 14, 2);
    return 14;
  }
  strcpy(v4, Source);
  strcpy(v5 + 77, a3);
  v7 = (void **)(v5 + 100);
  if ( sub_10060F5E(a1, 0, (_DWORD *)v5 + 25) != 0 )
    goto LABEL_7;
  if ( sub_10060E5B(a1, 0, (int)*v7, (int)sub_1008A1B7) != 0 )
  {
    if ( *v7 != nullptr )
    {
      free(*v7);
      *v7 = nullptr;
    }
LABEL_7:
    free(v5);
    sub_1003063B(a1, (int)off_104092F0, 11, 2);
    return 11;
  }
  *((_DWORD *)v5 + 27) = 0;
  *((_DWORD *)v5 + 26) = 0;
  *((_DWORD *)v5 + 28) = 0;
  *((_DWORD *)v5 + 29) = 0;
  *a4 = v5;
  return 0;
}
