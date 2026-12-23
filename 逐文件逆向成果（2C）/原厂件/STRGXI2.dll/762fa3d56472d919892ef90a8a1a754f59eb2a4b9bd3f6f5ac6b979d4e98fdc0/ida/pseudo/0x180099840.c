__int64 __fastcall sub_180099840(char *Source, char *a2, char *Destination)
{
  memset(Destination, 0, 0xA50u);
  strncpy(Destination, Source, 0x9C3u);
  strncpy(Destination + 2500, Source + 2500, 3u);
  strncpy(Destination + 2504, Source + 2504, 3u);
  if ( a2 != nullptr )
  {
    *((_DWORD *)Destination + 627) = 1;
    strncpy(Destination + 2512, a2, 0x3Fu);
    strncpy(Destination + 2576, a2 + 64, 0x3Fu);
  }
  else
  {
    *((_DWORD *)Destination + 627) = 0;
  }
  return 0;
}
