int __cdecl sub_100116B3(int a1, char *Destination, int a3)
{
  const char *v3; // eax
  char *v4; // esi

  v3 = (const char *)sub_10023853("$$$", 2);
  v4 = (char *)v3;
  if ( v3 != nullptr )
  {
    if ( (int)strlen(v3) < a3 )
    {
      strncpy(Destination, v4, a3 - 1);
      Destination[a3 - 1] = 0;
      free(v4);
      return 0;
    }
    else
    {
      free(v4);
      sub_100149D8(4, off_103ECF74[0], 219, (const char *)0xBC);
      return -939519993;
    }
  }
  else
  {
    sub_100149D8(4, off_103ECF74[0], 213, (const char *)0x12);
    return -939519993;
  }
}
