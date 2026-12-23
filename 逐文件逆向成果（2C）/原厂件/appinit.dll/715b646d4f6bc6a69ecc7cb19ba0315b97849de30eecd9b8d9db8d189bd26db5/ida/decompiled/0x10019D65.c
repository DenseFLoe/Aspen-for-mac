int __cdecl sub_10019D65(char *Source)
{
  int result; // eax
  CHAR *v2; // eax
  CHAR *v3; // esi
  CHAR Name[256]; // [esp+8h] [ebp-100h] BYREF

  memset(byte_104FA1D8, 0, 0x410u);
  if ( Source != nullptr && *Source != 0 )
  {
    strncpy(byte_104FA1D8, Source, 0x40Fu);
    return 0;
  }
  else
  {
    memset(Name, 0, sizeof(Name));
    sub_1020DAB0(Name, "%s", "LSERVRCCNF");
    v2 = sub_10013860(Name);
    v3 = v2;
    if ( v2 != nullptr )
    {
      if ( strlen(v2) != 0 )
        sub_10002A3F(byte_104FA1D8, v3, 1040);
      free(v3);
      return 0;
    }
    else
    {
      if ( byte_104F99B8[0] != 0 )
      {
        sub_10002A3F(byte_104FA1D8, byte_104F99B8, 1040);
        sub_10002A3F(byte_104FA1D8, ".cnf", 1040);
      }
      result = 0;
      if ( byte_104FA1D8[0] == 0 )
        return -2;
    }
  }
  return result;
}
