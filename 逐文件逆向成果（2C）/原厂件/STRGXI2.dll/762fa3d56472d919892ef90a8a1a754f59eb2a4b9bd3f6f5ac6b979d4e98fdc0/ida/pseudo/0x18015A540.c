__int64 __fastcall sub_18015A540(char *Source)
{
  FILE *v2; // rax

  if ( Source == nullptr || *Source == 0 )
    return 0;
  memset(byte_180542370, 0, sizeof(byte_180542370));
  strncpy(byte_180542370, Source, 0x40Fu);
  v2 = sub_1801493D0(byte_180542370, aA_27);
  if ( v2 != nullptr )
  {
    fclose(v2);
    return 0;
  }
  return 4294967294LL;
}
