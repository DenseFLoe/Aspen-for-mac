int __cdecl sub_1005347E(char *Source)
{
  char *v2; // eax
  int v3; // esi
  char Destination[1040]; // [esp+0h] [ebp-844h] BYREF
  CHAR Str[1040]; // [esp+410h] [ebp-434h] BYREF
  struct _stat32 Stat; // [esp+820h] [ebp-24h] BYREF

  memset(Destination, 0, sizeof(Destination));
  if ( Source == nullptr )
    return 805;
  strcpy(Str, Source);
  while ( Str[0] != 0 && Str[strlen(Str) - 1] == 92 )
    Str[strlen(Str) - 1] = 0;
  while ( 1 )
  {
    v3 = _mkdir(Str);
    if ( v3 == 0 )
      return v3;
    if ( *_errno() == 13 )
      break;
    v2 = strrchr(Str, 92);
    if ( v2 != nullptr )
    {
      strncat(Destination, Str, v2 - Str);
      if ( sub_1005347E(Destination) == 0 )
        continue;
    }
    return v3;
  }
  if ( sub_1001A4F7(Str, &Stat) != 0 || Stat.st_mode != 0x4000 )
    return v3;
  return 0;
}
