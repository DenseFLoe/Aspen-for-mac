int __fastcall sub_18018AF40(char *Source)
{
  int result; // eax
  char String[16]; // [rsp+20h] [rbp-28h] BYREF

  if ( Source == nullptr || *Source == 0 )
    return -1;
  if ( isdigit(*Source) != 0 )
  {
    strncpy(String, Source, 2u);
    String[2] = 0;
    result = atoi(String);
    if ( result <= 99 )
      return result;
    return -1;
  }
  if ( *Source == 65 )
  {
    strncpy(String, Source + 1, 5u);
    String[5] = 0;
    result = atoi(String);
    if ( result <= 39303 )
      return result;
    return -1;
  }
  if ( *Source != 66 )
    return -1;
  strncpy(String, Source + 1, 0xAu);
  String[10] = 0;
  result = atoi(String);
  if ( (unsigned int)result > 0x7FFFFFFF )
    return -1;
  return result;
}
