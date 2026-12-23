int __cdecl sub_1008C86F(unsigned int a1, int a2, _BYTE *a3)
{
  int v3; // eax
  int v4; // ebx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v11; // [esp-4h] [ebp-10h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( sub_10015312(a3) != 0 )
  {
    v3 = sub_10027874(a1);
    sub_1003063B(v3, (int)&off_10405B08, 3, 2, "Number Of Clients", a3);
    return 3;
  }
  v4 = unknown_libname_126(a3);
  v5 = sub_1005F92B(*(_DWORD *)(a2 + 4756));
  if ( v4 > sub_10064946(v5) )
  {
    v6 = sub_1005F92B(*(_DWORD *)(a2 + 4756));
    v11 = sub_10064946(v6);
LABEL_7:
    v7 = sub_10027874(a1);
    sub_1003063B(v7, (int)&off_10405B08, 4, 2, "Number Of Clients", a3, v11);
    return 4;
  }
  if ( v4 > 7 )
  {
    v11 = 7;
    goto LABEL_7;
  }
  if ( v4 >= 1 )
  {
    *(_DWORD *)(a2 + 1580) = v4;
    return 0;
  }
  v8 = sub_10027874(a1);
  sub_1003063B(v8, (int)&off_10405B08, 5, 2, "Number Of Clients", a3, 1);
  return 5;
}
