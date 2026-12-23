int __cdecl sub_10087DFA(char *Source, _DWORD *a2, char *Destination)
{
  if ( Destination == nullptr || Source == nullptr || a2 == nullptr )
    return 3501;
  memset(Destination, 0, 0x2Cu);
  strncpy(Destination, Source, 0x20u);
  *((_DWORD *)Destination + 9) = 1;
  *((_DWORD *)Destination + 10) = *a2;
  return 0;
}
