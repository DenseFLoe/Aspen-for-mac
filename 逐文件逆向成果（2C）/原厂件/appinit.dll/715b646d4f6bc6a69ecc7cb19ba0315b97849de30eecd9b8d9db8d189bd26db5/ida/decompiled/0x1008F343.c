int __cdecl sub_1008F343(unsigned int a1, int a2, char *Str)
{
  size_t v3; // edi
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v8; // eax
  const char *v9; // [esp-8h] [ebp-21Ch]
  char Destination[516]; // [esp+Ch] [ebp-208h] BYREF
  char v12[4]; // [esp+210h] [ebp-4h] BYREF

  *(_WORD *)v12 = 0;
  if ( a2 == 0 || Str == nullptr )
    return 30;
  v3 = 512;
  if ( strlen(Str) > 0x200 )
  {
    v4 = sub_10027874(a1);
    sub_1003063B(v4, (int)&off_10405B08, 6, 2, "License Vendor Information", "License Vendor Information", 512);
    return 6;
  }
  memset(Destination, 0, 0x201u);
  if ( strlen(Str) <= 0x200 )
    v3 = strlen(Str);
  strncpy(Destination, Str, v3);
  if ( sub_10015007(Destination) != 0 )
    return 34;
  if ( sub_100138F1(Destination) == 0 )
  {
    v9 = "License Vendor Information contains non ASCII character";
LABEL_11:
    v5 = sub_10027874(a1);
    sub_1003063B(v5, (int)&off_10405B08, 16, 2, v9);
    return 16;
  }
  if ( sub_100154B2(Destination) || sub_1008BA07(Destination) == 0 )
  {
    v9 = "License Vendor Information contains non printable character";
    goto LABEL_11;
  }
  if ( sub_1008E81C(Destination, v12) != 0 )
  {
    v6 = sub_10027874(a1);
    sub_1003063B(v6, (int)&off_10405B08, 130, 2, "License Vendor Information", v12);
    return 130;
  }
  if ( sub_1008CBA5(Destination) == 0 )
  {
    sub_100029F6((void *)(a2 + 10472), Destination, 520);
    return 0;
  }
  v8 = sub_10027874(a1);
  sub_1003063B(v8, (int)&off_10405B08, 14, 2, "License Vendor Information", Destination);
  return 14;
}
