__int64 __fastcall sub_18021B6A0(char *Source)
{
  __int64 result; // rax
  CHAR *v3; // rax
  CHAR *v4; // rbx
  __int64 v5; // rcx
  char Buffer[256]; // [rsp+20h] [rbp-118h] BYREF

  memset(byte_180560C60, 0, sizeof(byte_180560C60));
  if ( Source != nullptr && *Source != 0 )
  {
    strncpy(byte_180560C60, Source, 0x40Fu);
    return 0;
  }
  else
  {
    memset(Buffer, 0, sizeof(Buffer));
    sprintf(Buffer, "%s", aLservrccnf_1);
    v3 = sub_1801AD980(Buffer);
    v4 = v3;
    if ( v3 != nullptr )
    {
      v5 = -1;
      do
        ++v5;
      while ( v3[v5] != 0 );
      if ( v5 != 0 )
        sub_18019E4B0(byte_180560C60, v3, 1040);
      free(v4);
      return 0;
    }
    else
    {
      if ( byte_180560440[0] != 0 )
      {
        sub_18019E4B0(byte_180560C60, byte_180560440, 1040);
        sub_18019E4B0(byte_180560C60, aCnf_1, 1040);
      }
      result = 0;
      if ( byte_180560C60[0] == 0 )
        return 4294967294LL;
    }
  }
  return result;
}
