void __cdecl sub_10019C0A(char *a1)
{
  char *v1; // eax
  CHAR *v2; // esi
  FILE *v3; // eax
  char *v4; // [esp-4h] [ebp-110h]
  CHAR Name[256]; // [esp+Ch] [ebp-100h] BYREF

  if ( a1 != nullptr && *a1 != 0 && sub_100143EA(a1) == 0 )
  {
    memset(byte_104F99B8, 0, sizeof(byte_104F99B8));
    sub_10002A3F(byte_104F99B8, a1, 1040);
    return;
  }
  memset(Name, 0, sizeof(Name));
  sub_1020DAB0(Name, "%s", "LSERVRC");
  v1 = sub_10013860(Name);
  v2 = v1;
  if ( v1 != nullptr )
  {
    v4 = v1;
    if ( *v1 != 0 )
    {
      if ( sub_100143EA(v1) == 0 )
        goto LABEL_11;
      v4 = v2;
    }
    free(v4);
  }
  v2 = sub_10013860("LICENSERC");
LABEL_11:
  if ( v2 != nullptr )
  {
    if ( *v2 != 0 && sub_100143EA(v2) == 0 )
    {
      memset(byte_104F99B8, 0, sizeof(byte_104F99B8));
      sub_10002A3F(byte_104F99B8, v2, 1040);
      free(v2);
      return;
    }
    free(v2);
  }
  sub_1000F262(byte_104F99B8, 1040);
  sub_10002A3F(byte_104F99B8, "lservrc", 1040);
  v3 = (FILE *)sub_10019E86(byte_104F99B8, "r");
  if ( v3 != nullptr
    || (sub_1000F262(byte_104F99B8, 1040),
        sub_10002A3F(byte_104F99B8, "Licenserc", 1040),
        (v3 = (FILE *)sub_10019E86(byte_104F99B8, "r")) != nullptr) )
  {
    fclose(v3);
  }
  else
  {
    sub_1000F262(byte_104F99B8, 1040);
    sub_10002A3F(byte_104F99B8, "lservrc", 1040);
  }
}
