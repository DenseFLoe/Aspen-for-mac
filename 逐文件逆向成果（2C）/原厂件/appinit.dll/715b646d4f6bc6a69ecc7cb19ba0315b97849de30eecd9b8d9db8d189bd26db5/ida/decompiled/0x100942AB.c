int __cdecl sub_100942AB(char *Source, _DWORD *a2, char *Destination)
{
  memset(Destination, 0, 0x7F0u);
  strncpy(Destination, Source, 0x7CFu);
  *((_DWORD *)Destination + 502) = *((_DWORD *)Source + 502);
  *((_DWORD *)Destination + 503) = *((_DWORD *)Source + 503);
  *((_DWORD *)Destination + 504) = *((_DWORD *)Source + 504);
  *((_DWORD *)Destination + 505) = *((_DWORD *)Source + 505);
  *((_DWORD *)Destination + 500) = *((_DWORD *)Source + 500);
  if ( a2 != nullptr )
  {
    *((_DWORD *)Destination + 506) = 1;
    *((_DWORD *)Destination + 507) = *a2;
  }
  else
  {
    *((_DWORD *)Destination + 506) = 0;
  }
  return 0;
}
