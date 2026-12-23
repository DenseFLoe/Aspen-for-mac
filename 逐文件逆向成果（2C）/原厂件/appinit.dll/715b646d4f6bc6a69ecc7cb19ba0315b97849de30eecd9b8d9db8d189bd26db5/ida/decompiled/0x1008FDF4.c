int __cdecl sub_1008FDF4(unsigned int a1, int a2, char *Source)
{
  size_t v3; // eax
  size_t v4; // ecx
  int v5; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  size_t v11; // eax
  int v12; // ecx
  int v13; // eax
  size_t v14; // eax
  int v15; // eax
  int v16; // esi
  int v17; // eax
  int v18; // eax
  int v19; // esi
  int v20; // eax
  int v21; // esi
  const char *v22; // [esp-Ch] [ebp-C68h]
  const char *v23; // [esp-8h] [ebp-C64h]
  char *v24; // [esp-8h] [ebp-C64h]
  int v26; // [esp-4h] [ebp-C60h]
  char v27[4]; // [esp+10h] [ebp-C4Ch] BYREF
  char Str[2120]; // [esp+14h] [ebp-C48h] BYREF
  char v29[1024]; // [esp+85Ch] [ebp-400h] BYREF

  *(_WORD *)v27 = 0;
  if ( a2 == 0 || Source == nullptr )
    return 30;
  memset(Str, 0, 0x845u);
  v3 = strlen(Source);
  v4 = 2116;
  if ( v3 <= 0x844 )
    v4 = strlen(Source);
  strncpy(Str, Source, v4);
  if ( sub_10015007(Str) != 0 )
    return 34;
  if ( sub_1008E81C(Str, v27) != 0 )
  {
    v5 = sub_10027874(a1);
    sub_1003063B(v5, (int)&off_10405B08, 130, 2, "Private Vendor Information", v27);
    return 130;
  }
  if ( sub_100154B2(Str) )
  {
    v23 = " Vendor Info contains non printable char";
LABEL_11:
    v7 = sub_10027874(a1);
    sub_1003063B(v7, (int)&off_10405B08, 30, 2, v23);
    return 30;
  }
  if ( sub_100138F1(Str) == 0 )
  {
    v23 = " Vendor Info contains non ASCII char";
    goto LABEL_11;
  }
  if ( sub_1008CBA5(Str) != 0 )
  {
    v8 = sub_10027874(a1);
    sub_1003063B(v8, (int)&off_10405B08, 14, 2, "Private Vendor Information", Str);
    return 14;
  }
  v9 = *(_DWORD *)(a2 + 4756);
  if ( v9 >= 13 && *(_DWORD *)a2 == 1 )
  {
    if ( sub_1008BA07(Str) == 0 )
    {
LABEL_21:
      v10 = sub_10027874(a1);
      sub_1003063B(v10, (int)&off_10405B08, 16, 2, "Private Vendor Information", Str);
      return 16;
    }
    v11 = strlen(Str);
    v12 = 2000;
    if ( v11 > 0x7D0 )
      goto LABEL_23;
    if ( *(_DWORD *)(a2 + 4728) == 1 && strlen(Str) > 0x18B )
    {
      v26 = 395;
      v24 = "(Public + Private Vendor Info)";
      v22 = "Vendor Information (Redundant Servers)";
      goto LABEL_24;
    }
  }
  else if ( v9 >= 11 && v9 <= 12 && *(_DWORD *)a2 == 1 )
  {
    if ( sub_1008BA07(Str) == 0 )
      goto LABEL_21;
    v14 = strlen(Str);
    v12 = 395;
    if ( v14 > 0x18B )
    {
LABEL_23:
      v26 = v12;
      v24 = Str;
      v22 = "Private Vendor Information";
LABEL_24:
      v13 = sub_10027874(a1);
      sub_1003063B(v13, (int)&off_10405B08, 6, 2, v22, v24, v26);
      return 6;
    }
  }
  else if ( v9 < 2 )
  {
    sub_10002B8C(Str);
    if ( *(int *)(a2 + 4756) > 0 && (strchr(Str, 79) != nullptr || strchr(Str, 73) != nullptr) )
      goto LABEL_21;
    sub_100029F6(v29, Str, 1023);
    if ( *(int *)(a2 + 4756) > 0 )
    {
      sub_10015489(v29, 48, 79);
      sub_10015489(v29, 49, 73);
    }
    if ( sub_1008CFC8(v29) != 0 )
      goto LABEL_21;
  }
  else
  {
    if ( sub_1008BA07(Str) == 0 )
      goto LABEL_21;
    if ( strlen(Str) > 0x7D0 )
    {
      v26 = 395;
LABEL_38:
      v24 = Str;
      v22 = "Private Vendor Information";
      goto LABEL_24;
    }
    sub_10064BCD(Str, v29);
  }
  if ( *(_DWORD *)a2 == 2 )
  {
    v15 = sub_1006356A(*(_DWORD *)(a2 + 4756));
    v16 = sub_10064946(v15);
    if ( (int)strlen(v29) > v16 )
    {
      v17 = sub_1006356A(*(_DWORD *)(a2 + 4756));
LABEL_50:
      v26 = (int)((float)sub_10064946(v17) * 0.77436);
      goto LABEL_38;
    }
  }
  else if ( *(_DWORD *)a2 != 0 )
  {
    if ( *(int *)(a2 + 4756) < 11 )
    {
      v20 = sub_1005F82C(*(_DWORD *)(a2 + 4756));
      v21 = sub_10064946(v20);
      if ( (int)strlen(v29) > v21 )
      {
        v17 = sub_1005F82C(*(_DWORD *)(a2 + 4756));
        goto LABEL_50;
      }
    }
  }
  else
  {
    v18 = sub_1005FFD0();
    v19 = sub_10064946(v18);
    if ( (int)strlen(v29) > v19 )
    {
      v17 = sub_1005FFD0();
      goto LABEL_50;
    }
  }
  sub_100029F6((void *)(a2 + 2591), Str, 2117);
  *(_BYTE *)(a2 + 4840) = 0;
  return 0;
}
