__int64 __fastcall sub_18018B430(char *Destination, int a2)
{
  if ( Destination == nullptr )
    return 4294967294LL;
  if ( a2 < 1 )
    return 4294967294LL;
  memset(Destination, 0, a2);
  if ( byte_180550A10[0] == 0 )
    return 4294967294LL;
  strncpy(Destination, byte_180550A10, a2 - 1);
  return 0;
}
