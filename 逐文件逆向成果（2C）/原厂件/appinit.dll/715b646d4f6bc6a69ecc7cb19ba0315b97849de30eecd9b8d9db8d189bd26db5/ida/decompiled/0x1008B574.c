int __cdecl sub_1008B574(unsigned int a1, int a2, _BYTE *a3)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v11; // [esp-4h] [ebp-10h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( *a3 == 0 )
  {
    *(_DWORD *)(a2 + 1988) = 0;
    return 0;
  }
  if ( sub_10015312(a3) != 0 )
  {
    v4 = sub_10027874(a1);
    sub_1003063B(v4, (int)&off_10405B08, 3, 2, "Number of subnets", a3);
    return 3;
  }
  else
  {
    v5 = unknown_libname_126(a3);
    v6 = sub_1005FDB6();
    if ( v5 <= sub_10064946(v6) )
    {
      if ( v5 >= 0 )
      {
        *(_DWORD *)(a2 + 1988) = v5;
        return 0;
      }
      v9 = sub_10027874(a1);
      sub_1003063B(v9, (int)&off_10405B08, 5, 2, "Number of subnets", a3, 0);
      return 5;
    }
    else
    {
      v7 = sub_1005FDB6();
      v11 = sub_10064946(v7);
      v8 = sub_10027874(a1);
      sub_1003063B(v8, (int)&off_10405B08, 4, 2, "Number of subnets", a3, v11);
      return 4;
    }
  }
}
