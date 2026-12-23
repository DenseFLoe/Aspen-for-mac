int __cdecl sub_1008D33F(unsigned int a1, _DWORD *a2, _BYTE *a3)
{
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v7; // eax
  int v8; // eax

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( sub_10015312(a3) != 0 )
  {
    v3 = sub_10027874(a1);
    sub_1003063B(v3, (int)&off_10405B08, 3, 2, "Client Library Behavior", a3);
    return 3;
  }
  v4 = unknown_libname_126(a3);
  if ( v4 >= 0 )
  {
    if ( v4 <= 1 )
    {
      a2[34] = v4;
      return 0;
    }
    if ( v4 == 2 )
    {
      if ( sub_1005F95E(a1, a2) == 0 )
      {
        v5 = sub_10027874(a1);
        sub_1003063B(v5, (int)&off_10405B08, 30, 2, "Client Library Behavior", a3);
        return 30;
      }
      a2[34] = 2;
      a2[1184] = 1;
      a2[1185] = 0;
      a2[3] = 0;
      a2[4] = 0;
      return 0;
    }
  }
  if ( v4 <= 1 )
  {
    v8 = sub_10027874(a1);
    sub_1003063B(v8, (int)&off_10405B08, 5, 2, "Client Library Behavior", a3, 2);
    return 5;
  }
  else
  {
    v7 = sub_10027874(a1);
    sub_1003063B(v7, (int)&off_10405B08, 4, 2, "Client Library Behavior", a3, 1);
    return 4;
  }
}
