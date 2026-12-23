int __cdecl sub_10064B10(char *a1, char *Source)
{
  char *v2; // esi
  int v3; // eax
  int result; // eax
  char v5; // al

  v2 = a1;
  sub_10065176(a1, 34);
  *(_WORD *)Source = (unsigned __int8)sub_1006540B(0, 34);
  while ( 1 )
  {
    v5 = *v2;
    if ( *v2 == 0 )
      break;
    if ( v5 < 65 || v5 > 90 )
    {
      if ( v5 < 97 || v5 > 122 )
      {
        if ( v5 < 50 || v5 > 57 )
        {
          sub_100149D8(4, off_10408928[0], 1046, (const char *)0x31);
          v3 = -1;
        }
        else
        {
          v3 = v5 - 24;
        }
      }
      else
      {
        v3 = v5 - 97;
      }
    }
    else
    {
      v3 = v5 - 65;
    }
    result = sub_10064DAF(Source, Source, v3);
    if ( result != 0 )
      return result;
    ++v2;
  }
  return 0;
}
