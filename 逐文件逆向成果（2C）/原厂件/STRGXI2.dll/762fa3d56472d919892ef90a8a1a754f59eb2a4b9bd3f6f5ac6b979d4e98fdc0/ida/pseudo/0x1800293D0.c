__int64 __fastcall sub_1800293D0(char *Destination, int a2)
{
  if ( Destination == nullptr || a2 < 1 )
    return 1;
  memset(Destination, 0, a2);
  strncpy(Destination, aNoname_1, a2 - 1);
  return sub_18002A7E0(Destination);
}
