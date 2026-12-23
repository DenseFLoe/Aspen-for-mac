int __cdecl sub_100B62B0(char *Source, const char *a2)
{
  char Destination[1000]; // [esp+4h] [ebp-3ECh] BYREF

  strncpy_s(Destination, 0x3E8u, Source, 0x3E8u);
  Destination[strlen(a2)] = 0;
  return strcmp(Destination, a2);
}
