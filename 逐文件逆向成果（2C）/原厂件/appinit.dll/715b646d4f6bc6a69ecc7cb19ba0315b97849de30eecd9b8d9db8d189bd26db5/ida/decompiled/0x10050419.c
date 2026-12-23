void __cdecl sub_10050419(char *Source)
{
  CHAR *v1; // eax
  CHAR *v2; // esi
  char Destination[132]; // [esp+Ch] [ebp-184h] BYREF
  CHAR Name[256]; // [esp+90h] [ebp-100h] BYREF

  memset(byte_1051D488, 0, 0x81u);
  if ( Source != nullptr && *Source != 0 )
  {
    strncpy(byte_1051D488, Source, 0x80u);
    byte_1051D508 = 0;
  }
  else
  {
    memset(Name, 0, sizeof(Name));
    sub_1020DAB0(Name, "%s", "LSUSGHOSTNAME");
    v1 = sub_10013860(Name);
    v2 = v1;
    if ( v1 != nullptr )
    {
      sub_100029F6(byte_1051D488, v1, 129);
      free(v2);
    }
    else
    {
      memset(Destination, 0, 0x81u);
      if ( sub_100142BD(Destination, 0x64u) == -1 || Destination[0] == 0 )
        strcpy(byte_1051D488, (const char *)asc_102DD8D4);
      else
        strcpy(byte_1051D488, Destination);
    }
  }
}
