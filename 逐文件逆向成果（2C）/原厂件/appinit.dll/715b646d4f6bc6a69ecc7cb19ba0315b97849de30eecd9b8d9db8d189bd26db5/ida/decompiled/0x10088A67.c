int __cdecl sub_10088A67(char *Str, char *Dest, size_t MaxCount, int a4)
{
  int v4; // ebx
  size_t v5; // eax
  wchar_t *i; // eax
  size_t v7; // eax
  size_t v8; // eax
  char Source; // [esp+13h] [ebp-5h] BYREF
  wchar_t v11; // [esp+14h] [ebp-4h] BYREF

  v4 = 0;
  Source = 47;
  memset(::Dest, 0, 0x400u);
  memset(&word_10524108, 0, 0x400u);
  sub_10013B38(&v11, 1u, &Source, 1u);
  if ( Str != nullptr && Dest != nullptr )
  {
    *Dest = 0;
    if ( sub_10088B75(Str) == 0 )
    {
      v5 = strlen(Str);
      sub_10013B38(::Dest, 0x400u, Str, v5 + 1);
      for ( i = &::Dest[j__wcslen(::Dest)]; i >= ::Dest; --i )
      {
        if ( *i == v11 )
          ++v4;
        if ( v4 == a4 )
        {
          sub_10013AE5(&word_10524108, 0x3FFu, i + 1, MaxCount);
          v8 = j__wcslen(&word_10524108);
          sub_1001381E(Dest, MaxCount, &word_10524108, v8 + 1);
          return 0;
        }
      }
      if ( ::Dest[0] != v11 && v4 + 1 == a4 )
      {
        v7 = j__wcslen(::Dest);
        sub_1001381E(Dest, MaxCount, ::Dest, v7 + 1);
        return 0;
      }
    }
  }
  return -2;
}
