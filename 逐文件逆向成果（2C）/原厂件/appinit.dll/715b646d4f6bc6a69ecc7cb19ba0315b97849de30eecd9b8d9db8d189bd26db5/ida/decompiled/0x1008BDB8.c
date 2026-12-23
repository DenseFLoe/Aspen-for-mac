int __cdecl sub_1008BDB8(unsigned int a1, _DWORD *a2, _BYTE *a3)
{
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( sub_10015312(a3) != 0 )
  {
    v3 = sub_10027874(a1);
    sub_1003063B(v3, (int)&off_10405B08, 3, 2, "Client Library Behavior", a3);
    return 3;
  }
  v4 = unknown_libname_126(a3);
  if ( v4 > 2 )
  {
    v5 = sub_10027874(a1);
    sub_1003063B(v5, (int)&off_10405B08, 4, 2, "Client Library Behavior", a3, 2);
    return 4;
  }
  if ( v4 < 0 )
  {
    v6 = sub_10027874(a1);
    sub_1003063B(v6, (int)&off_10405B08, 5, 2, "Client Library Behavior", a3, 0);
    return 5;
  }
  a2[1194] = v4;
  if ( v4 == 2 || v4 == 1 )
  {
    a2[1177] = 0;
    a2[34] = 0;
    a2[3] = 0;
    a2[1182] = 0;
    a2[1184] = 0;
    a2[35] = 0;
    *a2 = 1;
    a2[1187] = 0;
  }
  return 0;
}
