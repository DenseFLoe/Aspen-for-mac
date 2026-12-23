int __fastcall sub_18001D010(char *Source, int a2)
{
  int result; // eax
  bool v3; // cc
  const char *v4; // rdx
  int String; // [rsp+30h] [rbp+8h] BYREF

  String = 0;
  if ( *Source != 0 )
  {
    if ( a2 <= 3 )
    {
      strncpy((char *)&String, Source, 2u);
      BYTE2(String) = 0;
      result = atoi((const char *)&String);
      v3 = result <= 99;
      goto LABEL_10;
    }
    if ( a2 < 7 || *Source != 49 )
    {
      v4 = Source;
      goto LABEL_9;
    }
    if ( Source[1] == 48 )
    {
      v4 = Source + 2;
LABEL_9:
      strncpy((char *)&String, v4, 3u);
      HIBYTE(String) = 0;
      result = sub_180050690(&String);
      v3 = result <= 39303;
LABEL_10:
      if ( v3 )
        return result;
    }
  }
  return -1;
}
