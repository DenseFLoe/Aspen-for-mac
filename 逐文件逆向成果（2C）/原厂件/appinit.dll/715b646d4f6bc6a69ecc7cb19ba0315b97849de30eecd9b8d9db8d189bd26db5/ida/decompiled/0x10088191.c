int __cdecl sub_10088191(char *Source, char *Destination, char *a3)
{
  if ( Source == nullptr || Destination == nullptr || a3 == nullptr )
    return 3501;
  memset(Destination, 0, 0x78u);
  memset(a3, 0, 0x44u);
  strncpy(Destination, Source, 0x3Fu);
  *((_DWORD *)Destination + 16) = *((_DWORD *)Source + 16);
  *((_DWORD *)Destination + 17) = *((_DWORD *)Source + 17);
  *((_DWORD *)Destination + 18) = *((_DWORD *)Source + 18);
  *((_DWORD *)Destination + 19) = *((_DWORD *)Source + 19);
  *((_DWORD *)Destination + 20) = *((_DWORD *)Source + 20);
  *((_DWORD *)Destination + 21) = *((_DWORD *)Source + 21);
  memmove(Destination + 88, Source + 88, 0x10u);
  memmove(Destination + 104, Source + 104, 0x10u);
  strncpy(a3, Source + 124, 0x3Fu);
  *((_DWORD *)a3 + 16) = *((_DWORD *)Source + 47);
  return 0;
}
