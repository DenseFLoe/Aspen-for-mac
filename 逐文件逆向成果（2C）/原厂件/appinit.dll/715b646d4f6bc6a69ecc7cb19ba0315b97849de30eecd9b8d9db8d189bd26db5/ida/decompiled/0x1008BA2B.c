int __cdecl sub_1008BA2B(unsigned int a1, int *a2, _BYTE *a3)
{
  int v3; // eax
  int v4; // eax
  int v5; // ecx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  const char *v11; // [esp-Ch] [ebp-14h]
  _BYTE *v12; // [esp-8h] [ebp-10h]
  int v14; // [esp-4h] [ebp-Ch]

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( sub_10015312(a3) != 0 )
  {
    v3 = sub_10027874(a1);
    sub_1003063B(v3, (int)&off_10405B08, 3, 2, "Code Format", a3);
    return 3;
  }
  v4 = unknown_libname_126(a3);
  v5 = v4;
  if ( v4 > 2 )
  {
    v12 = a3;
    v11 = "Code Format";
LABEL_7:
    v6 = sub_10027874(a1);
    sub_1003063B(v6, (int)&off_10405B08, 4, 2, v11, v12, 2);
    return 4;
  }
  if ( v4 < 0 )
  {
    v14 = 0;
LABEL_10:
    v7 = sub_10027874(a1);
    sub_1003063B(v7, (int)&off_10405B08, 5, 2, "Code Format", a3, v14);
    return 5;
  }
  v8 = a2[1189];
  if ( v8 < 6 && v5 == 2 )
  {
    v12 = a3;
    v11 = "For Codegen Version <6";
    goto LABEL_7;
  }
  if ( v8 >= 11 && v5 == 0 )
  {
    v14 = 1;
    goto LABEL_10;
  }
  v9 = 0;
  if ( v5 == 2 )
    v9 = 2;
  a2[1180] = v9;
  *a2 = v5;
  return 0;
}
