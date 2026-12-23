int __fastcall sub_18001CF70(char *Source)
{
  int result; // eax
  bool v3; // cc
  char String[8]; // [rsp+20h] [rbp-18h] BYREF

  if ( *Source != 0 )
  {
    if ( isdigit(*Source) != 0 )
    {
      strncpy(String, Source, 2u);
      String[2] = 0;
      result = atoi(String);
      v3 = result <= 99;
      goto LABEL_6;
    }
    if ( *Source == 65 )
    {
      strncpy(String, Source + 1, 5u);
      String[5] = 0;
      result = atoi(String);
      v3 = result <= 39303;
LABEL_6:
      if ( v3 )
        return result;
    }
  }
  return -1;
}
