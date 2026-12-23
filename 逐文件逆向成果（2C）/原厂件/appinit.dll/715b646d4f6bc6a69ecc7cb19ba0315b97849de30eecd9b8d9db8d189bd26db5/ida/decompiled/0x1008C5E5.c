int __cdecl sub_1008C5E5(unsigned int a1, _DWORD *a2, char *Str1)
{
  int v4; // eax
  int v5; // edi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax

  if ( a2 == nullptr || Str1 == nullptr )
    return 30;
  if ( a2[1177] != 1 )
    return 184;
  if ( strcmp(Str1, "DISABLED") == 0 && (int)a2[1189] >= 11 && *a2 == 1 )
  {
    a2[1178] = 0;
    return 0;
  }
  if ( sub_10015312(Str1) == 0 )
  {
    v5 = unknown_libname_126(Str1);
    if ( *a2 == 0 )
    {
      v6 = sub_100603C7(a2[1189]);
      if ( v5 <= 0 || v5 > v6 )
        goto LABEL_11;
      a2[1178] = v5;
    }
    if ( *a2 == 1 )
    {
      v7 = sub_1005FC7D(a2[1189]);
      if ( v5 <= 0 || v5 > v7 )
        goto LABEL_11;
      a2[1178] = v5;
    }
    if ( *a2 != 2 )
      return 0;
    v8 = sub_10063DC3(a2[1189]);
    v9 = sub_10063D42(v8);
    if ( v5 > 0 && v5 <= v9 )
    {
      a2[1178] = v5;
      return 0;
    }
  }
LABEL_11:
  v4 = sub_10027874(a1);
  sub_1003063B(v4, (int)&off_10405B08, 53, 2, "Trial Days Count");
  return 53;
}
