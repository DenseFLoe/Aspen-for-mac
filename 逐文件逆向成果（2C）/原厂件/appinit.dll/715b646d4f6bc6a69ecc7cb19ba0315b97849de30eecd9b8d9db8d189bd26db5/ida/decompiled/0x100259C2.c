int __cdecl sub_100259C2(const char *a1, char *Source, int a3, char *a4, char *a5)
{
  int result; // eax
  int v6; // esi
  char v8[4]; // [esp+8h] [ebp-4ECh] BYREF
  char *v9; // [esp+Ch] [ebp-4E8h] BYREF
  int v10; // [esp+10h] [ebp-4E4h] BYREF
  char Str1[4]; // [esp+14h] [ebp-4E0h] BYREF
  char Destination[12]; // [esp+18h] [ebp-4DCh] BYREF
  char Str[76]; // [esp+24h] [ebp-4D0h] BYREF
  char v14[116]; // [esp+70h] [ebp-484h] BYREF
  char v15[1040]; // [esp+E4h] [ebp-410h] BYREF

  if ( a1 == nullptr || Source == nullptr || a4 == nullptr || a5 == nullptr )
    return 15;
  result = sub_100260BB((int)a1, Source, a3);
  if ( result != 0 )
    return result;
  memset(Str, 0, sizeof(Str));
  memset(v15, 0, sizeof(v15));
  memset(v8, 0, 2u);
  memset(Destination, 0, sizeof(Destination));
  strcpy(Destination, Source);
  sub_1020DAB0(Str, "%d%s", a3, a1);
  sub_1020DAB0(v8, "%d", 1);
  if ( sub_10025235(v15, 1040) != 0 )
    return 2;
  result = sub_10025BA7();
  if ( result == 0 )
  {
    result = sub_10025F30(v15, (int)&v10, (int)&v9, 1, Str1);
    if ( result == 0 )
    {
      if ( strlen(Destination) == 0 )
        strcpy(Destination, "*");
      sub_1005248A(v9, Str, Destination, v14);
      if ( sub_10051B9D(v9, v14, "GRACE_RECORD_VERSION", v8) != 0 )
      {
        v6 = 6;
      }
      else
      {
        v6 = sub_10051B9D(v9, v14, a4, a5);
        if ( v6 != 0 )
          v6 = 6;
      }
      sub_100251F8((int)&v10, (int)&v9, Str1, v15, nullptr);
      return v6;
    }
  }
  return result;
}
