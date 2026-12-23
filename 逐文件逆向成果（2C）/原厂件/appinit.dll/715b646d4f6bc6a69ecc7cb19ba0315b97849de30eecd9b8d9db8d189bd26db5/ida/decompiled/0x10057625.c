int __cdecl sub_10057625(char *Source, char *Destination, void *a3, unsigned int *a4)
{
  unsigned int v4; // ecx
  char Str[80]; // [esp+0h] [ebp-54h] BYREF
  int v7; // [esp+50h] [ebp-4h] BYREF

  v7 = 17;
  v4 = sub_10010683(Source);
  if ( v4 == -1 )
    return 3501;
  *a4 = v4;
  if ( strlen(Destination) == 0 )
    strcpy(Destination, "0.0.0");
  memset(Str, 0, 0x4Du);
  strncpy(Str, Source, 0x41u);
  strncat(Str, Destination, 0xDu);
  return sub_1005B950(Str, a3, (int)&v7);
}
