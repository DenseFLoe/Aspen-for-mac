int __cdecl sub_10044C8B(char *Str2, _BYTE *a2, char *Str, size_t Size)
{
  void **v4; // edi

  if ( Str2 == nullptr || a2 == nullptr || Str == nullptr )
    return 1;
  memset(Str, 0, Size);
  v4 = &dword_105134A8;
  do
  {
    if ( *v4 != nullptr && strcmp((const char *)*v4 + 168, Str2) == 0 )
    {
      if ( strlen(Str) != 0 )
        sub_10002A3F(Str, a2, Size);
      sub_10002A3F(Str, (_BYTE *)*v4 + 7185, Size);
    }
    ++v4;
  }
  while ( (int)v4 < (int)byte_105153E8 );
  return 0;
}
