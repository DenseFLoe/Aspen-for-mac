int __cdecl sub_1008B74B(unsigned int a1, _DWORD *a2, char *Str1)
{
  int v3; // ebx
  int v4; // eax
  int v5; // eax
  int v6; // ebp
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  unsigned int v15; // [esp-4h] [ebp-28h]
  int v16; // [esp-4h] [ebp-28h]
  char Str[20]; // [esp+10h] [ebp-14h] BYREF

  if ( a2 == nullptr || Str1 == nullptr )
    return 30;
  sub_10002B8C(Str1);
  if ( *Str1 == 0 || strcmp(Str1, "NEVER") == 0 )
  {
    a2[299] = 2500;
    a2[298] = 11;
    a2[297] = 31;
    dword_10409394 = 0;
    if ( (int)a2[1189] >= 16 )
    {
      a2[1313] = -1;
      a2[1314] = -1;
    }
    return 0;
  }
  v3 = sub_1005FB1C(a2[1189]);
  if ( sub_10015312(Str1) == 0 )
  {
    sub_100029F6(Str, Str1, 20);
    if ( strlen(Str) != 4 )
    {
      v5 = sub_10027874(a1);
      sub_1003063B(v5, (int)&off_10405B08, 13, 2, Str1);
      return 13;
    }
    v6 = unknown_libname_126(Str) - v3;
    if ( v6 < 0 )
    {
      v7 = sub_10027874(a1);
      sub_1003063B(v7, (int)&off_10405B08, 8, 2, v3);
      return 8;
    }
    v15 = a2[1189];
    if ( a2[1180] == 2 )
    {
      v8 = sub_10063DC3(v15);
      if ( v3 + v6 > sub_1006358F(v8) )
      {
        v16 = 2026;
LABEL_14:
        v9 = sub_10027874(a1);
        sub_1003063B(v9, (int)&off_10405B08, 4, 2, "License Expiration Year", Str1, v16);
        return 4;
      }
      goto LABEL_21;
    }
    if ( *a2 != 0 )
    {
      v12 = sub_100601A1(v15);
      if ( v6 > sub_10064946(v12) )
      {
        v11 = sub_100601A1(a2[1189]);
        goto LABEL_18;
      }
    }
    else
    {
      v10 = sub_1005F9AA(v15);
      if ( v6 > sub_10064946(v10) )
      {
        v11 = sub_1005F9AA(a2[1189]);
LABEL_18:
        v16 = v3 + sub_10064946(v11);
        goto LABEL_14;
      }
    }
LABEL_21:
    a2[299] = unknown_libname_126(Str);
    dword_10409394 = 1;
    return 0;
  }
  v4 = sub_10027874(a1);
  sub_1003063B(v4, (int)&off_10405B08, 3, 2, "License Expiration Year", Str1);
  return 3;
}
