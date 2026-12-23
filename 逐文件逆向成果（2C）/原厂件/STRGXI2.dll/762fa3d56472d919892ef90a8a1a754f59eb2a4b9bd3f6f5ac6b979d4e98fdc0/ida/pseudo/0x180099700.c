__int64 __fastcall sub_180099700(char *Source, char *Destination, char *a3)
{
  memset(Destination, 0, 0x9CCu);
  memset(a3, 0, 0x80u);
  strncpy(Destination, Source, 0x9C3u);
  strncpy(Destination + 2500, Source + 2500, 3u);
  strncpy(Destination + 2504, Source + 2504, 3u);
  strncpy(a3, Source + 2512, 0x3Fu);
  strncpy(a3 + 64, Source + 2576, 0x3Fu);
  return 0;
}
