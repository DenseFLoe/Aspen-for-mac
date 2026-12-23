int __cdecl sub_1008F0EE(unsigned int a1, _DWORD *a2, _BYTE *a3)
{
  int v3; // eax
  int v4; // ebx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v10; // [esp-4h] [ebp-10h]
  int v11; // [esp-4h] [ebp-10h]

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( sub_10015312(a3) == 0 )
  {
    v4 = unknown_libname_126(a3);
    if ( v4 > sub_1005FCEF(a2[1189]) )
    {
      v10 = 11;
LABEL_7:
      v5 = sub_10027874(a1);
      sub_1003063B(v5, (int)&off_10405B08, 4, 2, "Number Of Servers", a3, v10);
      return 4;
    }
    v6 = a2[1182];
    if ( v6 != 0 )
      goto LABEL_13;
    if ( v4 > 1 )
    {
      v10 = 1;
      goto LABEL_7;
    }
    if ( v4 >= 0 )
    {
LABEL_13:
      if ( v6 != 1 || v4 >= sub_1005F9BF(a2[1189], a2[1183]) )
      {
        a2[300] = v4;
        return 0;
      }
    }
    v11 = sub_1005F9BF(a2[1189], a2[1183]);
    v7 = sub_10027874(a1);
    sub_1003063B(v7, (int)&off_10405B08, 5, 2, "Number Of Servers", a3, v11);
    return 5;
  }
  v3 = sub_10027874(a1);
  sub_1003063B(v3, (int)&off_10405B08, 3, 2, "Number Of Servers", a3);
  return 3;
}
