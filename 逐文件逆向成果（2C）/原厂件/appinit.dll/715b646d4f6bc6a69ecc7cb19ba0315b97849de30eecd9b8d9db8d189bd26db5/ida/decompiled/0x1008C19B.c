int __cdecl sub_1008C19B(unsigned int a1, _DWORD *a2, char *Str1)
{
  int v3; // eax
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v11; // [esp-4h] [ebp-14h]

  if ( a2 == nullptr || Str1 == nullptr )
    return 30;
  if ( *Str1 == 0 || strcmp(Str1, "NOLIMIT") == 0 || strcmp(Str1, "NO_RESTRICT") == 0 )
  {
    a2[1185] = 0;
    return 0;
  }
  if ( sub_10015312(Str1) == 0 )
  {
    v4 = unknown_libname_126(Str1);
    v5 = v4;
    if ( *a2 == 0 )
    {
      if ( v4 < 1 )
      {
LABEL_10:
        v6 = sub_10027874(a1);
        sub_1003063B(v6, (int)&off_10405B08, 5, 2, "Commuter Max Checkout Days", Str1, 1);
        return 5;
      }
      v7 = sub_1005F7D1(a2[1189]);
      if ( v5 > v7 )
      {
LABEL_12:
        v11 = v7;
        v8 = sub_10027874(a1);
        sub_1003063B(v8, (int)&off_10405B08, 4, 2, "Commuter Max Checkout Days", Str1, v11);
        return 4;
      }
      a2[1185] = v5;
    }
    if ( *a2 == 1 )
    {
      if ( v5 < 1 )
        goto LABEL_10;
      v7 = sub_1006008E(a2[1189]);
      if ( v5 > v7 )
        goto LABEL_12;
      a2[1185] = v5;
    }
    return 0;
  }
  v3 = sub_10027874(a1);
  sub_1003063B(v3, (int)&off_10405B08, 3, 2, "Commuter Max Checkout Days", Str1);
  return 3;
}
