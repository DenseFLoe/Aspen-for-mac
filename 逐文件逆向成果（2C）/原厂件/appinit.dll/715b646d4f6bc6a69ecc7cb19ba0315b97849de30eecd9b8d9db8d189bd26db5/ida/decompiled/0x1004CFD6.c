void __cdecl sub_1004CFD6(_BYTE *a1)
{
  CHAR *v1; // esi
  CHAR Name[256]; // [esp+8h] [ebp-100h] BYREF

  memset(byte_1051D038, 0, sizeof(byte_1051D038));
  if ( a1 != nullptr && *a1 != 0 )
  {
    sub_10002A3F(byte_1051D038, a1, 1039);
  }
  else
  {
    memset(Name, 0, sizeof(Name));
    sub_1020DAB0(Name, "%s", "LSRESERV");
    v1 = sub_10013860(Name);
    if ( v1 != nullptr || (v1 = sub_10013860("LSRESERVEFILE")) != nullptr )
    {
      sub_10002A3F(byte_1051D038, v1, 1039);
      free(v1);
    }
    else
    {
      sub_1000F262(byte_1051D038, 1039);
      sub_10002A3F(byte_1051D038, "lsreserv", 1040);
    }
  }
}
