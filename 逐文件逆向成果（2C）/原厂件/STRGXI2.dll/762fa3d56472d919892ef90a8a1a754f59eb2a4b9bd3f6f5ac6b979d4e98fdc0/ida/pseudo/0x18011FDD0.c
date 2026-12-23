__int64 __fastcall sub_18011FDD0(char *Source, char *Destination, _DWORD *a3)
{
  memset(Destination, 0, 0x7E8u);
  *a3 = 0;
  strncpy(Destination, Source, 0x7CFu);
  *((_QWORD *)Destination + 251) = *((_QWORD *)Source + 251);
  *((_QWORD *)Destination + 252) = *((_QWORD *)Source + 252);
  *((_DWORD *)Destination + 500) = *((_DWORD *)Source + 500);
  *a3 = *((_DWORD *)Source + 507);
  return 0;
}
