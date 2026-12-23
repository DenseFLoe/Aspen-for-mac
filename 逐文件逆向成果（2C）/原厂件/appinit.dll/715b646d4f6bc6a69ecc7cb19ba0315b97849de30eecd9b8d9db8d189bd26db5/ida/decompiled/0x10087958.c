int __cdecl sub_10087958(char *Source, char *Destination, _DWORD *a3)
{
  if ( Source == nullptr || Destination == nullptr || a3 == nullptr )
    return 3501;
  memset(Destination, 0, 0x21u);
  memset(a3, 0, sizeof(_DWORD));
  strncpy(Destination, Source, 0x20u);
  *a3 = *((_DWORD *)Source + 10);
  return 0;
}
