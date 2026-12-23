int __cdecl sub_1008C6F3(unsigned int a1, _DWORD *a2, char *Str1)
{
  int v4; // eax
  int v5; // ebp
  int v6; // ebx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v14; // [esp-4h] [ebp-14h]
  int v15; // [esp+18h] [ebp+8h]

  if ( a2 == nullptr || Str1 == nullptr )
    return 30;
  if ( *Str1 == 0 || strcmp(Str1, "NOLIMIT") == 0 )
  {
    a2[614] = 0;
    return 0;
  }
  if ( sub_10015312(Str1) == 0 )
  {
    v5 = unknown_libname_126(Str1);
    if ( (int)a2[613] >= 0 )
    {
      v6 = sub_1005FDBA(a2[1189], a2[613]);
      if ( v5 % v6 != 0 || v5 < v6 )
      {
        v11 = sub_10027874(a1);
        sub_1003063B(v11, (int)&off_10405B08, 7, 2, "Key Life Time", "Life time", v6);
        return 7;
      }
      v15 = (v5 + v6 / 2) / v6;
      if ( *a2 != 0 )
        v7 = sub_100602F0(a2[1189]);
      else
        v7 = sub_1005F9D5();
      v8 = sub_10064946(v7);
      if ( v15 > v8 )
      {
        v14 = v6 * v8;
        v9 = sub_10027874(a1);
        sub_1003063B(v9, (int)&off_10405B08, 4, 2, "Key Life Time", Str1, v14);
        return 4;
      }
      if ( v15 < 0 )
      {
        v10 = sub_10027874(a1);
        sub_1003063B(v10, (int)&off_10405B08, 5, 2, "Key Life Time", Str1, 0);
        return 5;
      }
    }
    a2[614] = v5;
    return 0;
  }
  v4 = sub_10027874(a1);
  sub_1003063B(v4, (int)&off_10405B08, 3, 2, "Key Life Time", Str1);
  return 3;
}
