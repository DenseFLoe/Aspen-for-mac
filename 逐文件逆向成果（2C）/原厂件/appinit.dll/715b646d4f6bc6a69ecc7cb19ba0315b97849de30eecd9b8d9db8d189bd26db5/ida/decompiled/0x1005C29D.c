int __cdecl sub_1005C29D(char *Str, int a2)
{
  int v2; // esi
  int v3; // edi
  wchar_t *v4; // eax
  wchar_t *v6; // eax
  const CHAR *v7; // eax

  sub_100149D8(2, off_10405E0C[0], 239, "pcFileName 0x%0X, uiOpenMode 0x%0X", Str, a2);
  if ( strlen(Str) - 1 > 0x3FE )
    return 901;
  v2 = a2 & 3;
  if ( v2 != 1 && v2 != 2 )
    return 901;
  v3 = a2 & 0x70;
  if ( v3 != 16 && v3 != 32 && v3 != 64 )
    return 901;
  if ( v2 == 1 && v3 != 64 || (a2 & 0xFFFFFF88) != 0 )
    return 901;
  sub_100149D8(2, off_10405E0C[0], 273, "After validations - pcFileName %s", Str);
  if ( v2 == 1 )
  {
    v4 = sub_10019E86(Str, "rt");
    if ( v4 != nullptr )
    {
      fclose((FILE *)v4);
      return 904;
    }
  }
  sub_1005BB98();
  if ( v2 == 1 )
  {
    v6 = sub_10019E86(Str, "w+t");
    if ( v6 == nullptr )
    {
      sub_100149D8(4, off_10405E0C[0], 297, (const char *)0x69);
      return 905;
    }
  }
  else
  {
    v7 = "r+t";
    if ( v3 != 64 )
      v7 = "rt";
    v6 = sub_10019E86(Str, v7);
    if ( v6 == nullptr )
    {
      sub_100149D8(4, off_10405E0C[0], 316, (const char *)0x6A);
      return 905;
    }
  }
  dword_1051D820 = 0;
  Stream = (FILE *)v6;
  dword_1051D824 = a2 & 0x70;
  sub_100149D8(2, off_10405E0C[0], 333, "Leaving, no errors");
  return 0;
}
