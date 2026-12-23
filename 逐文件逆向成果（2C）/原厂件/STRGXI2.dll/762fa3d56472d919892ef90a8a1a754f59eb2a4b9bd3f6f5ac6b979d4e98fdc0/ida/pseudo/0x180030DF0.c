__int64 __fastcall sub_180030DF0(char *Source)
{
  __int64 result; // rax
  CHAR *v3; // rax
  CHAR *v4; // rbx
  __int64 v5; // rcx
  char Buffer[256]; // [rsp+20h] [rbp-118h] BYREF

  memset(byte_1804F64A0, 0, sizeof(byte_1804F64A0));
  if ( Source != nullptr && *Source != 0 )
  {
    strncpy(byte_1804F64A0, Source, 0x40Fu);
    return 0;
  }
  else
  {
    memset(Buffer, 0, sizeof(Buffer));
    sprintf(Buffer, "%s", aLservrccnf);
    v3 = sub_180027CF0(Buffer);
    v4 = v3;
    if ( v3 != nullptr )
    {
      v5 = -1;
      do
        ++v5;
      while ( v3[v5] != 0 );
      if ( v5 != 0 )
        sub_18002F7A0(byte_1804F64A0, v3, 1040);
      free(v4);
      return 0;
    }
    else
    {
      if ( byte_1804F5C80[0] != 0 )
      {
        sub_18002F7A0(byte_1804F64A0, byte_1804F5C80, 1040);
        sub_18002F7A0(byte_1804F64A0, aCnf, 1040);
      }
      result = 0;
      if ( byte_1804F64A0[0] == 0 )
        return 4294967294LL;
    }
  }
  return result;
}
