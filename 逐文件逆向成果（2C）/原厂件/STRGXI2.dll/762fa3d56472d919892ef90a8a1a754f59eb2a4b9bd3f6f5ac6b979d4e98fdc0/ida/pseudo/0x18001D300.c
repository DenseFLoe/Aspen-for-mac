__int64 __fastcall sub_18001D300(char *Source)
{
  FILE *v2; // rax

  if ( Source == nullptr || *Source == 0 )
    return 0;
  memset(byte_1804EFB50, 0, sizeof(byte_1804EFB50));
  strncpy(byte_1804EFB50, Source, 0x40Fu);
  v2 = (FILE *)sub_180031CA0(byte_1804EFB50, aA_24);
  if ( v2 != nullptr )
  {
    fclose(v2);
    return 0;
  }
  return 4294967294LL;
}
