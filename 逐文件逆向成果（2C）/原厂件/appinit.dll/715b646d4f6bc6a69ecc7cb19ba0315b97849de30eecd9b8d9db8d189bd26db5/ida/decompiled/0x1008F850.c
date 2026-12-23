int __cdecl sub_1008F850(unsigned int a1, int a2, char *a3, char *Source)
{
  int v4; // eax
  size_t v5; // esi
  int v6; // eax
  size_t v7; // esi
  int v8; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // esi
  int v16; // eax
  int v17; // eax
  int v18; // esi
  int v19; // eax
  int v20; // esi
  const char *v21; // [esp-Ch] [ebp-18F4h]
  const char *v22; // [esp-8h] [ebp-18F0h]
  const char *v23; // [esp-8h] [ebp-18F0h]
  const char *v24; // [esp-8h] [ebp-18F0h]
  const char *v25; // [esp-8h] [ebp-18F0h]
  char v27[4]; // [esp+10h] [ebp-18D8h] BYREF
  char Str[2120]; // [esp+14h] [ebp-18D4h] BYREF
  char Destination[4236]; // [esp+85Ch] [ebp-108Ch] BYREF

  *(_WORD *)v27 = 0;
  if ( a2 == 0 )
    return 30;
  v4 = *(_DWORD *)(a2 + 4756);
  if ( v4 < 11 || a3 == nullptr && Source == nullptr )
    return 30;
  if ( v4 >= 13 )
  {
    if ( *(_DWORD *)(a2 + 4728) == 1 && a3 != nullptr && Source != nullptr )
    {
      v7 = strlen(a3);
      if ( strlen(Source) + v7 > 0x18B )
      {
        v21 = "Vendor Information (Redundant Servers)";
        goto LABEL_12;
      }
    }
  }
  else if ( a3 != nullptr && Source != nullptr && strlen(a3) <= 0x18B && strlen(Source) <= 0x18B )
  {
    v5 = strlen(a3);
    if ( strlen(Source) + v5 > 0x18B )
    {
      v21 = "Vendor Information";
LABEL_12:
      v6 = sub_10027874(a1);
      sub_1003063B(v6, (int)&off_10405B08, 6, 2, v21);
      return 6;
    }
  }
  if ( *(int *)(a2 + 4756) >= 11 && *(_DWORD *)a2 == 1 && Source != nullptr )
  {
    strncpy(Str, Source, 0x844u);
    if ( sub_10015007(Str) != 0 )
      return 34;
    if ( sub_1008E81C(Str, v27) != 0 )
    {
      v22 = "Public Vendor Information";
LABEL_25:
      v8 = sub_10027874(a1);
      sub_1003063B(v8, (int)&off_10405B08, 130, 2, v22, v27);
      return 130;
    }
    if ( sub_100154B2(Str) )
      goto LABEL_27;
    if ( sub_100138F1(Str) == 0 )
      goto LABEL_32;
    if ( sub_1008CBA5(Str) != 0 )
    {
      v24 = "Public Vendor Information";
LABEL_35:
      v11 = sub_10027874(a1);
      sub_1003063B(v11, (int)&off_10405B08, 14, 2, v24);
      return 14;
    }
    if ( sub_1008BA07(Str) == 0 )
    {
      v25 = "Public Vendor Information";
LABEL_38:
      v12 = sub_10027874(a1);
      sub_1003063B(v12, (int)&off_10405B08, 16, 2, v25);
      return 16;
    }
    if ( strlen(Str) > 0x18B )
    {
      v21 = "Public Vendor Information";
      goto LABEL_12;
    }
    strncpy((char *)(a2 + 4840), Str, 0x18Bu);
  }
  else
  {
    *(_BYTE *)(a2 + 4840) = 0;
  }
  if ( a3 != nullptr )
  {
    strncpy(Str, a3, 0x844u);
    if ( sub_10015007(Str) != 0 )
      return 34;
    v27[0] = 0;
    if ( sub_1008E81C(Str, v27) != 0 )
    {
      v22 = "Private Vendor Information";
      goto LABEL_25;
    }
    if ( sub_100154B2(Str) )
    {
LABEL_27:
      v23 = " Vendor Info contains non printable char";
LABEL_28:
      v10 = sub_10027874(a1);
      sub_1003063B(v10, (int)&off_10405B08, 30, 2, v23);
      return 30;
    }
    if ( sub_100138F1(Str) == 0 )
    {
LABEL_32:
      v23 = " Vendor Info contains non ASCII char";
      goto LABEL_28;
    }
    if ( sub_1008CBA5(Str) != 0 )
    {
      v24 = "Private Vendor Information";
      goto LABEL_35;
    }
    v13 = *(_DWORD *)(a2 + 4756);
    if ( v13 >= 13 && *(_DWORD *)a2 == 1 )
    {
      if ( sub_1008BA07(Str) == 0 )
      {
LABEL_56:
        v25 = "Private Vendor Information";
        goto LABEL_38;
      }
      if ( strlen(Str) > 0x7D0 )
      {
LABEL_58:
        v21 = "Private Vendor Information";
        goto LABEL_12;
      }
      goto LABEL_78;
    }
    if ( v13 >= 11 && v13 <= 12 && *(_DWORD *)a2 == 1 )
    {
      if ( sub_1008BA07(Str) == 0 )
        goto LABEL_56;
      if ( strlen(Str) > 0x18B )
        goto LABEL_58;
      goto LABEL_78;
    }
    if ( v13 < 2 )
    {
      sub_10002B8C(Str);
      if ( *(int *)(a2 + 4756) <= 0 || strchr(Str, 79) == nullptr && strchr(Str, 73) == nullptr )
      {
        strncpy(Destination, Str, 0x1088u);
        if ( *(int *)(a2 + 4756) > 0 )
        {
          sub_10015489(Destination, 48, 79);
          sub_10015489(Destination, 49, 73);
        }
        if ( sub_1008CFC8(Destination) == 0 )
          goto LABEL_78;
      }
    }
    else if ( sub_1008BA07(Str) != 0 )
    {
      if ( strlen(Str) > 0x7D0 )
      {
LABEL_69:
        v21 = "Private Vendor Information";
        goto LABEL_12;
      }
      sub_10064BCD(Str, Destination);
LABEL_78:
      if ( *(_DWORD *)a2 == 2 )
      {
        v14 = sub_1006356A(*(_DWORD *)(a2 + 4756));
        v15 = sub_10064946(v14);
        if ( (int)strlen(Destination) > v15 )
        {
          v16 = sub_1006356A(*(_DWORD *)(a2 + 4756));
LABEL_81:
          sub_10064946(v16);
          goto LABEL_69;
        }
      }
      else if ( *(_DWORD *)a2 != 0 )
      {
        if ( *(int *)(a2 + 4756) < 11 )
        {
          v19 = sub_1005F82C(*(_DWORD *)(a2 + 4756));
          v20 = sub_10064946(v19);
          if ( (int)strlen(Destination) > v20 )
          {
            v16 = sub_1005F82C(*(_DWORD *)(a2 + 4756));
            goto LABEL_81;
          }
        }
      }
      else
      {
        v17 = sub_1005FFD0();
        v18 = sub_10064946(v17);
        if ( (int)strlen(Destination) > v18 )
        {
          v16 = sub_1005FFD0();
          goto LABEL_81;
        }
      }
      strncpy((char *)(a2 + 2591), Str, 0x844u);
      return 0;
    }
    v25 = "Private Vendor Information";
    goto LABEL_38;
  }
  *(_BYTE *)(a2 + 2591) = 0;
  return 0;
}
