int __cdecl sub_1005BD04(int a1)
{
  char *i; // eax
  size_t v3; // eax
  char Buffer[6400]; // [esp+4h] [ebp-3200h] BYREF
  char Str[6400]; // [esp+1904h] [ebp-1900h] BYREF

  sub_100149D8(2, off_10405E1C[0], 487, "Entered.");
  if ( Stream != nullptr )
  {
    if ( a1 != 0 )
    {
      memset(Buffer, 0, sizeof(Buffer));
      memset(Str, 0, sizeof(Str));
      fseek(Stream, 0, 0);
      dword_1051D820 = 0;
      for ( i = fgets(Buffer, 6400, Stream); i != nullptr; i = fgets(Buffer, 6400, Stream) )
      {
        sub_100029F6(Str, Buffer, 6400);
        ++dword_1051D820;
      }
      if ( Str[0] != 0 && (v3 = strlen(Str)) != 0 && Buffer[v3 + 6399] != 10 )
        sub_102B4D34(Stream, "\n%s\n", a1);
      else
        sub_102B4D34(Stream, "%s\n", a1);
      sub_100149D8(2, off_10405E1C[0], 542, "Leaving, no errors.");
      return 0;
    }
    else
    {
      sub_100149D8(4, off_10405E1C[0], 503, (const char *)0x65);
      return 901;
    }
  }
  else
  {
    sub_100149D8(4, off_10405E1C[0], 493, (const char *)0x6D);
    return 909;
  }
}
