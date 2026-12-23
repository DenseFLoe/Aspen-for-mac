__int64 __fastcall sub_1800250B0(char *Destination, char *Source, size_t Count)
{
  if ( Destination == nullptr || Source == nullptr )
    return 4294967294LL;
  if ( Count == 0 )
    return 0;
  memset(Destination, 0, Count);
  strncpy(Destination, Source, Count);
  if ( Destination[Count - 1] == 0 )
    return 0;
  Destination[Count - 1] = 0;
  return 0xFFFFFFFFLL;
}
