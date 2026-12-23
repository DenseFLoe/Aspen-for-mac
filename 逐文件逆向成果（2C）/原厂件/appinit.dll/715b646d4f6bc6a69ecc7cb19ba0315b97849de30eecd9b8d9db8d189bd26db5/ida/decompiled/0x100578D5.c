int __cdecl sub_100578D5(char *Source, char *a2, char *Destination)
{
  memset(Destination, 0, 0x1414u);
  strncpy(Destination, Source, 0x1387u);
  strncpy(Destination + 5000, Source + 5000, 3u);
  strncpy(Destination + 5004, Source + 5004, 3u);
  if ( a2 != nullptr )
  {
    *((_DWORD *)Destination + 1252) = 1;
    strncpy(Destination + 5012, a2, 0x3Fu);
    strncpy(Destination + 5076, a2 + 64, 0x3Fu);
  }
  else
  {
    *((_DWORD *)Destination + 1252) = 0;
  }
  return 0;
}
