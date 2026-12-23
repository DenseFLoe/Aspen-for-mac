int __cdecl sub_100200A1(char *Source, char *a2)
{
  int v2; // esi
  char Str[7504]; // [esp+4h] [ebp-1D50h] BYREF

  memset(Str, 0, 0x1D4Du);
  if ( sub_1000FABC() == 1 )
    return 3521;
  if ( sub_1000FABC() == 2 )
  {
    v2 = sub_100572D9(Source, a2, Str);
    if ( v2 == 0 && strlen(Str) != 0 )
    {
      v2 = sub_1002975E(Str);
      if ( v2 != 215 )
        return 9003;
    }
  }
  else
  {
    v2 = sub_100217C3(Source, a2);
    if ( v2 != 0 )
    {
      v2 = sub_10057C14(Source, a2, Str);
      if ( v2 == 0 && strlen(Str) != 0 )
      {
        v2 = sub_1002975E(Str);
        if ( v2 != 215 )
          return 9003;
      }
    }
  }
  return v2;
}
