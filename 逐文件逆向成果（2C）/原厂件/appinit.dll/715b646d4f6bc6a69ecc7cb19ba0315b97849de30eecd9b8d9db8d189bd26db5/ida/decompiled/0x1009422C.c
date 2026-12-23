int __cdecl sub_1009422C(char *Source, char *Destination, _DWORD *a3)
{
  memset(Destination, 0, 0x7E8u);
  memset(a3, 0, sizeof(_DWORD));
  strncpy(Destination, Source, 0x7CFu);
  *((_DWORD *)Destination + 502) = *((_DWORD *)Source + 502);
  *((_DWORD *)Destination + 503) = *((_DWORD *)Source + 503);
  *((_DWORD *)Destination + 504) = *((_DWORD *)Source + 504);
  *((_DWORD *)Destination + 505) = *((_DWORD *)Source + 505);
  *((_DWORD *)Destination + 500) = *((_DWORD *)Source + 500);
  *a3 = *((_DWORD *)Source + 507);
  return 0;
}
