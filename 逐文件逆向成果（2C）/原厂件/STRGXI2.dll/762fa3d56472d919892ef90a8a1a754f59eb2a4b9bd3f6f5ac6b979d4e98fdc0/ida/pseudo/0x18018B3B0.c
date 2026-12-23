__int64 __fastcall sub_18018B3B0(char *Source)
{
  FILE *v2; // rax

  if ( Source == nullptr || *Source == 0 )
    return 0;
  memset(byte_180550A10, 0, sizeof(byte_180550A10));
  strncpy(byte_180550A10, Source, 0x40Fu);
  v2 = sub_1801493D0(byte_180550A10, aA_29);
  if ( v2 != nullptr )
  {
    fclose(v2);
    return 0;
  }
  return 4294967294LL;
}
