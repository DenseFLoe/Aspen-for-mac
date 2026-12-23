int __cdecl sub_1007E39F(_DWORD *a1, unsigned int a2, int a3, char *Source)
{
  size_t v5; // eax
  char *v6; // eax
  char *v7; // esi
  _DWORD *v8; // eax

  if ( a2 <= 3 && Source != nullptr )
  {
    if ( *Source == 0 )
      return 0;
    v5 = strlen(Source);
    v6 = (char *)sub_10014645(v5 + 1);
    v7 = v6;
    if ( v6 != nullptr )
    {
      strcpy(v6, Source);
      if ( a2 == 1 )
      {
        a1[42] = v7;
        a1[48] = 0;
        return 0;
      }
      if ( a2 == 0 )
      {
        if ( a3 == 0 )
        {
          v8 = a1;
          a1[40] = v7;
          goto LABEL_13;
        }
        if ( a3 == 1 )
        {
          v8 = a1;
          a1[41] = v7;
LABEL_13:
          v8[48] = 0;
          return 0;
        }
      }
      free(v7);
    }
  }
  return 1;
}
