int __cdecl sub_10090702(unsigned int a1, _DWORD *a2, _BYTE *a3)
{
  int v3; // eax
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  bool v9; // cc
  int v10; // esi
  int v11; // eax
  int v12; // eax
  int result; // eax
  const CHAR *v14; // [esp-8h] [ebp-14h]
  int v16; // [esp-4h] [ebp-10h]

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( sub_10015312(a3) != 0 )
  {
    v3 = sub_10027874(a1);
    sub_1003063B(v3, (int)&off_10405B08, 3, 2, "License End Day", a3);
    return 3;
  }
  v4 = unknown_libname_126(a3);
  v5 = v4;
  if ( v4 < 1 )
  {
    v6 = sub_10027874(a1);
    sub_1003063B(v6, (int)&off_10405B08, 5, 2, "License End Day", Default, 1);
    return 5;
  }
  v7 = a2[298];
  switch ( v7 )
  {
    case 0:
    case 2:
    case 4:
    case 6:
    case 7:
    case 9:
    case 11:
      v9 = v4 <= 31;
      goto LABEL_14;
    case 1:
      if ( v4 <= 29 && (v4 != 29 || sub_1000F4E0(a2[299])) )
        goto LABEL_17;
      v16 = a2[299];
      v14 = (const CHAR *)*(&off_104093A0 + a2[298]);
      goto LABEL_12;
    case 3:
    case 5:
    case 8:
    case 10:
      v9 = v4 <= 30;
LABEL_14:
      if ( !v9 )
      {
        v16 = a2[299];
        v14 = (const CHAR *)*(&off_104093A0 + v7);
LABEL_12:
        v8 = sub_10027874(a1);
        sub_1003063B(v8, (int)&off_10405B08, 10, 2, v5, v14, v16);
        return 10;
      }
LABEL_17:
      v10 = sub_1005FB1C(a2[1189]);
      v11 = sub_100601A1(a2[1189]);
      if ( a2[299] == v10 + sub_10064946(v11) && a2[298] == 11 && v5 == 31 )
      {
        v12 = sub_10027874(a1);
        sub_1003063B(v12, (int)&off_10405B08, 4, 2, "License End Day", a3, 30);
        return 4;
      }
      a2[297] = v5;
      result = 0;
      break;
    default:
      v16 = a2[299];
      v14 = Default;
      goto LABEL_12;
  }
  return result;
}
