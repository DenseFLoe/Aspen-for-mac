int __cdecl sub_1008B31F(char *Str, char *Destination, int a3)
{
  int v3; // ebx
  char Source[12804]; // [esp+Ch] [ebp-3204h] BYREF

  v3 = 0;
  memset(Source, 0, 0x3202u);
  if ( Str == nullptr
    || Destination == nullptr
    || a3 < 2
    || strlen(Str) > 0x3200
    || sub_100144F0(Source, Str, 0x3200u) != 0 )
  {
    return 11;
  }
  strncpy(Destination, Source, a3 - 1);
  Destination[a3 - 1] = 0;
  return v3;
}
