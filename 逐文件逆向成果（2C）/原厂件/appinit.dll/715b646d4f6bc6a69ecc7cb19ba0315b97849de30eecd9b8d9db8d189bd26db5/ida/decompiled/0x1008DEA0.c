int __cdecl sub_1008DEA0(unsigned int a1, _DWORD *a2, char *Str1)
{
  __int64 v3; // rax
  struct tm *v4; // ebx
  int v5; // esi
  int v6; // edx
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  int v11; // ebp
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  unsigned int v18; // [esp-4h] [ebp-54h]
  int v19; // [esp-4h] [ebp-54h]
  __time64_t Time; // [esp+10h] [ebp-40h] BYREF
  char Str[20]; // [esp+18h] [ebp-38h] BYREF

  if ( a2 == nullptr || Str1 == nullptr )
    return 30;
  sub_10002B8C(Str1);
  if ( *Str1 != 0 )
  {
    if ( strcmp(Str1, "NEVER") == 0 )
    {
      if ( (int)a2[1189] >= 11 )
      {
        a2[296] = 2500;
        a2[295] = 11;
        a2[294] = 31;
LABEL_12:
        dword_10409390 = 0;
        return 0;
      }
      goto LABEL_16;
    }
    v9 = sub_1005FB1C(a2[1189]);
    if ( sub_10015312(Str1) != 0 )
    {
LABEL_16:
      v8 = sub_10027874(a1);
      sub_1003063B(v8, (int)&off_10405B08, 3, 2, "License Start Year", Str1);
      return 3;
    }
    sub_100029F6(Str, Str1, 20);
    if ( strlen(Str) != 4 )
    {
      v10 = sub_10027874(a1);
      sub_1003063B(v10, (int)&off_10405B08, 13, 2, Str1);
      return 13;
    }
    v11 = unknown_libname_126(Str) - v9;
    if ( v11 < 0 )
    {
      v12 = sub_10027874(a1);
      sub_1003063B(v12, (int)&off_10405B08, 9, 2, v9);
      return 9;
    }
    v18 = a2[1189];
    if ( *a2 != 0 )
    {
      v16 = sub_1005F86F(v18);
      if ( v11 > sub_10064946(v16) )
      {
        v14 = sub_1005F86F(a2[1189]);
        goto LABEL_26;
      }
    }
    else
    {
      v13 = sub_100602A4(v18);
      if ( v11 > sub_10064946(v13) )
      {
        v14 = sub_100602A4(a2[1189]);
LABEL_26:
        v19 = v9 + sub_10064946(v14);
        v15 = sub_10027874(a1);
        sub_1003063B(v15, (int)&off_10405B08, 4, 2, "License Start Year", Str1, v19);
        return 4;
      }
    }
    a2[296] = unknown_libname_126(Str);
    dword_10409390 = 1;
    return 0;
  }
  v3 = j_unknown_libname_169(&Time);
  if ( (HIDWORD(v3) & (unsigned int)v3) != 0xFFFFFFFF )
  {
    v4 = sub_10014616(&Time);
    if ( v4 != nullptr )
    {
      v5 = sub_1005FB1C(a2[1189]);
      v6 = v5;
      if ( v4->tm_year + 1900 > v5 )
        v6 = v4->tm_year + 1900;
      a2[296] = v6;
      if ( v4->tm_year + 1900 >= v5 )
      {
        a2[295] = v4->tm_mon;
        a2[294] = v4->tm_mday;
      }
      else
      {
        a2[295] = 0;
        a2[294] = 1;
      }
      goto LABEL_12;
    }
  }
  return 34;
}
