int __cdecl sub_100879A7(char *Source, char *a2, char *Destination)
{
  if ( Destination == nullptr || Source == nullptr || a2 == nullptr )
    return 3501;
  memset(Destination, 0, 0xC0u);
  strncpy(Destination, Source, 0x3Fu);
  *((_DWORD *)Destination + 16) = *((_DWORD *)Source + 16);
  *((_DWORD *)Destination + 17) = *((_DWORD *)Source + 17);
  *((_DWORD *)Destination + 18) = *((_DWORD *)Source + 18);
  *((_DWORD *)Destination + 19) = *((_DWORD *)Source + 19);
  *((_DWORD *)Destination + 20) = *((_DWORD *)Source + 20);
  *((_DWORD *)Destination + 21) = *((_DWORD *)Source + 21);
  memmove(Destination + 88, Source + 88, 0x10u);
  memmove(Destination + 104, Source + 104, 0x10u);
  *((_DWORD *)Destination + 30) = 1;
  strncpy(Destination + 124, a2, 0x3Fu);
  *((_DWORD *)Destination + 47) = *((_DWORD *)a2 + 16);
  return 0;
}
