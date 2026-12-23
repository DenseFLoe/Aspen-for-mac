int __cdecl sub_1008BB16(unsigned int a1, _DWORD *a2, char *Str1)
{
  int v3; // eax
  int v4; // ebx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v11; // [esp-4h] [ebp-10h]
  unsigned int v12; // [esp-4h] [ebp-10h]
  int v13; // [esp-4h] [ebp-10h]

  if ( a2 == nullptr || Str1 == nullptr )
    return 30;
  if ( *Str1 == 0 || strcmp(Str1, "NOLIMIT") == 0 )
  {
    a2[612] = 2097150;
    return 0;
  }
  if ( sub_10015312(Str1) == 0 )
  {
    v4 = unknown_libname_126(Str1);
    if ( v4 < 1 )
    {
      v11 = 1;
      v5 = sub_10027874(a1);
      sub_1003063B(v5, (int)&off_10405B08, 5, 2, "Sharing Limit", Str1, v11);
      return 5;
    }
    v12 = a2[1189];
    if ( *a2 != 0 )
      v6 = sub_1005FAD1(v12);
    else
      v6 = sub_100607F0(v12);
    v7 = sub_10064946(v6);
    if ( v4 >= v7 )
    {
      v13 = v7 - 1;
      v8 = sub_10027874(a1);
      sub_1003063B(v8, (int)&off_10405B08, 4, 2, "Sharing Limit", Str1, v13);
      return 4;
    }
    a2[612] = v4;
    return 0;
  }
  v3 = sub_10027874(a1);
  sub_1003063B(v3, (int)&off_10405B08, 3, 2, "Sharing Limit", Str1);
  return 3;
}
