int __cdecl sub_10025F9A(const char *a1, char *Source, int a3)
{
  int result; // eax
  int v4; // esi
  int v5; // ecx
  char v7[1040]; // [esp+8h] [ebp-474h] BYREF
  char Str[76]; // [esp+418h] [ebp-64h] BYREF
  char Destination[12]; // [esp+464h] [ebp-18h] BYREF
  char Str1[4]; // [esp+470h] [ebp-Ch] BYREF
  int v11; // [esp+474h] [ebp-8h] BYREF
  int v12; // [esp+478h] [ebp-4h] BYREF

  if ( a1 == nullptr || Source == nullptr )
    return 15;
  memset(Str, 0, sizeof(Str));
  memset(v7, 0, sizeof(v7));
  memset(Destination, 0, sizeof(Destination));
  strcpy(Destination, Source);
  sub_1020DAB0(Str, "%d%s", a3, a1);
  if ( sub_10025235(v7, 1040) != 0 )
    return 2;
  result = sub_10025BA7();
  if ( result == 0 )
  {
    result = sub_10025F30(v7, &v11, (int)&v12, 1, Str1);
    if ( result == 0 )
    {
      if ( strlen(Destination) == 0 )
        strcpy(Destination, "*");
      v4 = sub_10051A36(v12, Str, Destination);
      if ( v4 != 0 )
      {
        v5 = 11;
        if ( v4 != 6 )
          v5 = 2;
        v4 = v5;
      }
      sub_100251F8((int)&v11, (int)&v12, Str1, v7, nullptr);
      return v4;
    }
  }
  return result;
}
