int __cdecl sub_10064BCD(char *Source, char *a2)
{
  int result; // eax
  char v3[9000]; // [esp+0h] [ebp-2328h] BYREF

  if ( *Source != 0 )
  {
    result = sub_10065204(Source, v3);
    if ( result == 0 )
    {
      result = sub_10064FAB(v3, v3, 95);
      if ( result == 0 )
      {
        result = sub_1006539F(v3, v3, 34);
        if ( result == 0 )
          return sub_10064B10(v3, a2);
      }
    }
  }
  else
  {
    *a2 = 0;
    return 0;
  }
  return result;
}
