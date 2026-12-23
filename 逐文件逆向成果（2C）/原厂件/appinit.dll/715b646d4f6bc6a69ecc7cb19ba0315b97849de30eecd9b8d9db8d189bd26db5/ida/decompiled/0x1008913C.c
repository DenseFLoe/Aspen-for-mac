int __cdecl sub_1008913C(int a1, char *Source, char *a3, char **a4)
{
  char *v5; // eax
  char *v6; // edi

  if ( Source == nullptr || sub_10089787(Source) != 0 )
  {
    sub_1003063B(a1, (int)off_104092F0, 11, 2);
    return 11;
  }
  else
  {
    v5 = (char *)sub_10014645(0x11D2u);
    v6 = v5;
    if ( v5 != nullptr )
    {
      strcpy(v5, Source);
      strcpy(v6 + 61, a3);
      *a4 = v6;
      return 0;
    }
    else
    {
      sub_1003063B(a1, (int)off_104092F0, 14, 2);
      return 14;
    }
  }
}
