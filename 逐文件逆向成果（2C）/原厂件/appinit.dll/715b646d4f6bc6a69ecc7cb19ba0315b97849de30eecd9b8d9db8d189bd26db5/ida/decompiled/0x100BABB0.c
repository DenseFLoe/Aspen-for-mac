int __cdecl sub_100BABB0(char *Destination, int a2, char *Source)
{
  if ( Destination == nullptr )
    _wassert(L"target", L".\\triostr.c", 0x225u);
  if ( Source == nullptr )
    _wassert(L"source", L".\\triostr.c", 0x226u);
  if ( a2 == 0 )
    _wassert(L"max > 0", L".\\triostr.c", 0x227u);
  strncpy(Destination, Source, a2 - 1);
  Destination[a2 - 1] = 0;
  return 1;
}
