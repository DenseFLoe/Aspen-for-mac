__int64 __fastcall sub_1801616F0(char *Destination, int a2)
{
  if ( Destination == nullptr || a2 < 1 )
    return 1;
  memset(Destination, 0, a2);
  strncpy(Destination, aNoname_6, a2 - 1);
  return sub_1801793A0(Destination);
}
