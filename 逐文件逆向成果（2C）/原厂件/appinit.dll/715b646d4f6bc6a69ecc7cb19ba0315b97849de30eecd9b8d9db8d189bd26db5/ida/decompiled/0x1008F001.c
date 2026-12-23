int __cdecl sub_1008F001(unsigned int a1, int a2, _BYTE *a3)
{
  int v3; // eax
  int v4; // ebx
  int v5; // eax
  int v6; // ecx
  int v8; // eax
  int v9; // eax
  int v11; // [esp-4h] [ebp-10h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( sub_10015312(a3) == 0 )
  {
    v4 = unknown_libname_126(a3);
    if ( sub_10060179(a1, a2) )
    {
      v5 = 2;
      v6 = 1;
    }
    else
    {
      v5 = 1;
      v6 = 0;
    }
    if ( v4 < 0 )
      goto LABEL_15;
    if ( v4 <= 1 )
    {
      *(_DWORD *)(a2 + 4) = v4;
      return 0;
    }
    if ( v4 == 2 && v6 != 0 )
    {
      *(_DWORD *)(a2 + 4) = 2;
    }
    else
    {
LABEL_15:
      if ( v4 > v5 )
      {
        v11 = v5;
        v8 = sub_10027874(a1);
        sub_1003063B(v8, (int)&off_10405B08, 4, 2, "Combining Licenses", a3, v11);
        return 4;
      }
      if ( v4 < 0 )
      {
        v9 = sub_10027874(a1);
        sub_1003063B(v9, (int)&off_10405B08, 5, 2, "Combining Licenses", a3, 0);
        return 5;
      }
    }
    return 0;
  }
  v3 = sub_10027874(a1);
  sub_1003063B(v3, (int)&off_10405B08, 3, 2, "Combining Licenses", a3);
  return 3;
}
