int __cdecl sub_1005EF1B(int a1, char *Source, char *a3, int a4)
{
  int result; // eax
  int v5; // eax
  char Destination[2032]; // [esp+0h] [ebp-83Ch] BYREF
  int v8[14]; // [esp+7F0h] [ebp-4Ch] BYREF
  _BYTE v9[20]; // [esp+828h] [ebp-14h] BYREF

  result = sub_1005EE87(Source, a3, a4, v9);
  if ( result == 0 )
  {
    memset(Destination, 0, sizeof(Destination));
    memset(v8, 0, sizeof(v8));
    v5 = sub_100946BB(a1, 0, a4, v9, 0x10u, Destination, v8);
    if ( v5 != 0 )
    {
      if ( v5 != 3514 )
      {
        sub_100149D8(4, off_10406254[0], 387, (const char *)0x13E);
        return 2;
      }
    }
    else if ( sub_100221DA(a1, 0, 5, a4, v8[7], &v8[9]) != 0 )
    {
      sub_100149D8(4, off_10406254[0], 400, (const char *)0x13E);
      return 9;
    }
    return 0;
  }
  return result;
}
