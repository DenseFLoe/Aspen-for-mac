int __cdecl sub_1008ED38(unsigned int a1, _DWORD *a2, char *Source)
{
  int v3; // ebx
  int v4; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  int v12; // [esp-4h] [ebp-24h]
  int v13; // [esp-4h] [ebp-24h]
  char Str2[20]; // [esp+Ch] [ebp-14h] BYREF

  if ( a2 == nullptr || Source == nullptr )
    return 30;
  if ( sub_10015312(Source) == 0 )
  {
    v6 = unknown_libname_126(Source);
    if ( v6 < 1 )
    {
      a2[295] = v6 - 1;
      v7 = sub_10027874(a1);
      sub_1003063B(v7, (int)&off_10405B08, 5, 2, "License Start Month", Source, 1);
      return 5;
    }
    if ( v6 <= 12 )
    {
      v13 = a2[1189];
      a2[295] = v6 - 1;
      v9 = sub_1005FB1C(v13);
      if ( *a2 != 0 )
        return 0;
      v10 = sub_100602A4(a2[1189]);
      if ( a2[296] != v9 + sub_10064946(v10) || a2[295] != 11 )
        return 0;
      v12 = 11;
    }
    else
    {
      a2[295] = v6 - 1;
      v12 = 12;
    }
    v8 = sub_10027874(a1);
    sub_1003063B(v8, (int)&off_10405B08, 4, 2, "License Start Month", Source, v12);
    return 4;
  }
  sub_10002B8C(Source);
  v3 = 0;
  memset(Str2, 0, sizeof(Str2));
  strncpy(Str2, Source, 3u);
  if ( strlen(Str2) >= 3 )
  {
    while ( strcmp((&off_10409360)[v3], Str2) != 0 )
    {
      if ( ++v3 >= 12 )
        goto LABEL_5;
    }
    a2[295] = v3;
    return 0;
  }
LABEL_5:
  v4 = sub_10027874(a1);
  sub_1003063B(v4, (int)&off_10405B08, 16, 2, "License Start Month", Source);
  return 16;
}
