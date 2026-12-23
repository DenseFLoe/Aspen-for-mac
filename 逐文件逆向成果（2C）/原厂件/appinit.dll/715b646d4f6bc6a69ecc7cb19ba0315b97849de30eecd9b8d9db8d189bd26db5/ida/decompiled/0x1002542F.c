int __cdecl sub_1002542F(const char *a1, char *a2, int a3, char *Str, char *a5)
{
  int v5; // esi
  int result; // eax
  int v7; // eax
  int v8; // eax
  char *v9; // [esp+10h] [ebp-167Ch] BYREF
  char Destination[12]; // [esp+14h] [ebp-1678h] BYREF
  int v11; // [esp+20h] [ebp-166Ch] BYREF
  char Str1[4]; // [esp+24h] [ebp-1668h] BYREF
  char v13[76]; // [esp+28h] [ebp-1664h] BYREF
  char Str2[116]; // [esp+74h] [ebp-1618h] BYREF
  char v15[1040]; // [esp+E8h] [ebp-15A4h] BYREF
  char Source[4500]; // [esp+4F8h] [ebp-1194h] BYREF

  memset(v13, 0, sizeof(v13));
  memset(Source, 0, sizeof(Source));
  memset(v15, 0, sizeof(v15));
  memset(Destination, 0, sizeof(Destination));
  v5 = 11;
  strncpy(Destination, a2, 0xBu);
  Destination[11] = 0;
  sub_1020DAB0(v13, "%d%s", a3, a1);
  if ( sub_10025235(v15, 1040) != 0 )
    return 2;
  result = sub_10025BA7();
  if ( result == 0 )
  {
    result = sub_10025F30(v15, (int)&v11, (int)&v9, 0, Str1);
    if ( result == 0 )
    {
      if ( strlen(Destination) == 0 )
        strcpy(Destination, "*");
      v7 = sub_1005248A(v9, v13, Destination, Str2);
      if ( v7 != 0 )
      {
        if ( v7 != 6 )
          v5 = 2;
      }
      else
      {
        v5 = sub_1005231D(v9, Str2, Str, 4500, Source);
        if ( v5 != 0 )
        {
          v8 = 2;
          if ( v5 == 7 )
            v8 = 12;
          v5 = v8;
        }
        else
        {
          strcpy(a5, Source);
        }
      }
      sub_100251F8((int)&v11, (int)&v9, Str1, v15, nullptr);
      return v5;
    }
  }
  return result;
}
