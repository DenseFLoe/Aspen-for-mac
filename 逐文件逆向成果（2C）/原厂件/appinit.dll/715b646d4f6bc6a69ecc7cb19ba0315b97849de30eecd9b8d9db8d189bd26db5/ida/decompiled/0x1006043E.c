int __cdecl sub_1006043E(char *Str1)
{
  char *v1; // esi
  int v3; // ebx
  char v4; // al
  int v5; // edx
  char *v6; // ecx
  int v7; // eax
  char v8[64]; // [esp+Ch] [ebp-C0h] BYREF
  char Source[128]; // [esp+4Ch] [ebp-80h] BYREF

  v1 = Str1;
  memset(Source, 0, sizeof(Source));
  if ( strcmp(Str1, Default) == 0 )
    return 1;
  v3 = 0;
  while ( 1 )
  {
    v4 = *v1;
    v5 = 0;
    v8[0] = 0;
    if ( v4 != 0 )
    {
      v6 = (char *)(v8 - v1);
      do
      {
        if ( v4 == 46 )
          break;
        v1[(_DWORD)v6] = v4;
        ++v5;
        v4 = *++v1;
      }
      while ( *v1 != 0 );
    }
    v8[v5] = 0;
    if ( strcmp(v8, "*") != 0 )
      break;
    sub_10002A3F(Source, "0", 128);
LABEL_11:
    if ( *v1 != 0 )
      ++v1;
    if ( ++v3 >= 4 )
    {
      strncpy(Str1, Source, 0x3Fu);
      Str1[63] = 0;
      return 0;
    }
  }
  sub_10002A3F(Source, "1", 128);
  v7 = unknown_libname_126(v8);
  if ( sub_10064771(Source, v7, 8) == 0 )
    goto LABEL_11;
  return 1;
}
