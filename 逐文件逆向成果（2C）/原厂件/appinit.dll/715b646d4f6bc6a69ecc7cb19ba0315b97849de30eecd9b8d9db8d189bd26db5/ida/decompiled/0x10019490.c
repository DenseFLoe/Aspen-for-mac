int __cdecl sub_10019490(char *Str, int Size)
{
  char *v2; // esi
  size_t v3; // edi
  size_t v4; // eax
  size_t v5; // eax
  wchar_t *v6; // eax
  size_t v7; // eax
  wchar_t String[1024]; // [esp+Ch] [ebp-80Ch] BYREF
  wchar_t Dest[2]; // [esp+80Ch] [ebp-Ch] BYREF
  wchar_t v11[3]; // [esp+810h] [ebp-8h] BYREF
  char Source; // [esp+817h] [ebp-1h] BYREF

  v2 = Str;
  if ( Str == nullptr )
    return 1;
  v3 = Size;
  if ( Size < 1 )
    return 1;
  memset(Str, 0, Size);
  if ( byte_104F99B8[0] == 0 )
    return 1;
  strncpy(v2, byte_104F99B8, v3 - 1);
  HIBYTE(Str) = 47;
  Source = 92;
  v4 = strlen(v2);
  sub_10013B38(String, 0x400u, v2, v4 + 1);
  sub_10013B38(Dest, 1u, (char *)&Str + 3, 1u);
  sub_10013B38(v11, 1u, &Source, 1u);
  v5 = j__wcslen(String);
  v6 = sub_10013A25(String, v5, Dest[0], 1);
  if ( v6 != nullptr )
    *v6 = v11[0];
  v7 = j__wcslen(String);
  sub_1001381E(v2, v3, String, v7);
  return 0;
}
