int __cdecl sub_10057DBD(char *Source, char *Destination, char *a3)
{
  memset(Destination, 0, 0x1390u);
  memset(a3, 0, 0x80u);
  strncpy(Destination, Source, 0x1387u);
  strncpy(Destination + 5000, Source + 5000, 3u);
  strncpy(Destination + 5004, Source + 5004, 3u);
  strncpy(a3, Source + 5012, 0x3Fu);
  strncpy(a3 + 64, Source + 5076, 0x3Fu);
  return 0;
}
