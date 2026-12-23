int __cdecl sub_10020192(char *a1, char *a2, char *Source, int a4, int a5, char *Str)
{
  int result; // eax
  int v7; // [esp+8h] [ebp-4h] BYREF

  v7 = 1;
  if ( sub_1000FABC() == 1 )
    return 3521;
  if ( sub_1000FABC() == 2 )
  {
    result = sub_100573CD(a1, a2, -1, Str, (int)&v7);
    switch ( result )
    {
      case 3514:
        return sub_1005752D(a1, a2, Source, a5, (int)Str, 1);
      case 3531:
        return 242;
      case 0:
      case 83:
        if ( sub_1002975E(Str) != 215 )
          return 9003;
        return sub_1005752D(a1, a2, Source, a5, (int)Str, 0);
      default:
        break;
    }
  }
  else if ( a4 < 3 )
  {
    return sub_100202A3(a1, a2, Source, a5, Str);
  }
  else
  {
    result = sub_10058293(a1, a2, -1, Str, (int)&v7);
    switch ( result )
    {
      case 3514:
        return sub_10057B1C(a1, a2, Source, a5, (int)Str, 1);
      case 3531:
        return 242;
      case 0:
      case 83:
        if ( sub_1002975E(Str) != 215 )
          return 9003;
        return sub_10057B1C(a1, a2, Source, a5, (int)Str, 0);
      default:
        break;
    }
  }
  return result;
}
