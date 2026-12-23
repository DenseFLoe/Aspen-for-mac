int __cdecl sub_10050B01(char *Source)
{
  int v1; // esi
  wchar_t *v2; // ebx
  size_t v3; // eax
  char *v4; // eax
  char *v5; // edi
  const char *v6; // edi
  char *v7; // ebp
  char *v8; // edi
  char *v9; // edi
  size_t v10; // eax
  int v12; // [esp+Ch] [ebp-834h] BYREF
  char Str1[20]; // [esp+10h] [ebp-830h] BYREF
  int v14[5]; // [esp+24h] [ebp-81Ch] BYREF
  char Str[1028]; // [esp+38h] [ebp-808h] BYREF
  char Destination[1028]; // [esp+43Ch] [ebp-404h] BYREF

  memset(Str, 0, 1025);
  memset(Destination, 0, 1025);
  v12 = 17;
  v1 = -2;
  if ( Source == nullptr || *Source == 48 )
    return -1;
  sub_100149D8(2, off_10405DA8[0], 596, "Entered ..");
  v2 = sub_10050068(Source, "r");
  if ( v2 != nullptr )
  {
    memset(Destination, 0, 0x401u);
    memset(Str, 0, 0x401u);
    if ( fgets(Str, 1025, (FILE *)v2) != nullptr && Str[0] != 0 )
    {
      if ( strlen(Str) <= 1 )
        v3 = 0;
      else
        v3 = strlen(Str) - 1;
      Str[v3] = 0;
      strncpy(Destination, Str, 0x3FFu);
      v4 = strtok(Destination, ",");
      if ( v4 != nullptr && strcmp(v4, "#H") == 0 )
      {
        v5 = strchr(Str, 44);
        if ( v5 != nullptr )
        {
          v6 = v5 + 1;
          memset(Destination, 0, 0x401u);
          strncpy(Destination, v6, 0x3FFu);
          v7 = strtok(Destination, ",");
          if ( v7 != nullptr )
          {
            v8 = strchr(v6, 44);
            if ( v8 != nullptr )
            {
              v9 = v8 + 1;
              memset(v14, 0, 0x11u);
              memset(Str1, 0, 0x11u);
              v10 = strlen(v9);
              v1 = sub_1001901B(v9, v10, v14, 17);
              sub_1001533D((int)v14, 8, Str1, (__int16 *)&v12);
              if ( strcmp(Str1, v7) != 0 )
              {
                v1 = -1;
                sub_100149D8(2, off_10405DA8[0], 655, "Usage file header, invalid checksum ..");
              }
            }
          }
        }
      }
      else
      {
        sub_100149D8(4, off_10405DA8[0], 621, (const char *)0x144);
      }
    }
    fclose((FILE *)v2);
  }
  else
  {
    sub_100149D8(2, off_10405D9C[0], 602, "Failed to open usage log file.");
  }
  return v1;
}
