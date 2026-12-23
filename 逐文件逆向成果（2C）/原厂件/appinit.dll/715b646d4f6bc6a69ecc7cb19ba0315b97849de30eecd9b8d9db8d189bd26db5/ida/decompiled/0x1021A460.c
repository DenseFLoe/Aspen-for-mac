char *__stdcall sub_1021A460(char *Source)
{
  rsize_t SizeInBytes; // [esp+0h] [ebp-8h]
  char *Destination; // [esp+4h] [ebp-4h]

  if ( Source == nullptr )
    return nullptr;
  SizeInBytes = strlen(Source) + 1;
  Destination = (char *)calloc(1u, SizeInBytes);
  if ( Destination == nullptr )
    return nullptr;
  strcpy_s(Destination, SizeInBytes, Source);
  return Destination;
}
