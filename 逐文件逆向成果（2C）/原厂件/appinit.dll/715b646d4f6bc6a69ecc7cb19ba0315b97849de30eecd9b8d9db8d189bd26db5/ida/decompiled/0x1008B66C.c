int __cdecl sub_1008B66C(unsigned int a1, int a2, _BYTE *a3)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v10; // [esp-4h] [ebp-10h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( *a3 == 0 )
  {
    *(_DWORD *)(a2 + 4792) = 2;
    return 0;
  }
  if ( sub_10015312(a3) != 0 )
  {
    v4 = sub_10027874(a1);
    sub_1003063B(v4, (int)&off_10405B08, 3, 2, "Grace Period Calendar Days", a3);
    return 3;
  }
  else
  {
    v5 = unknown_libname_126(a3);
    if ( v5 >= 1 )
    {
      v7 = sub_10060804(*(_DWORD *)(a2 + 4756));
      if ( v5 <= v7 )
      {
        *(_DWORD *)(a2 + 4792) = v5;
        return 0;
      }
      v10 = v7;
      v8 = sub_10027874(a1);
      sub_1003063B(v8, (int)&off_10405B08, 4, 2, "Grace Period Calendar Days", a3, v10);
      return 4;
    }
    else
    {
      v6 = sub_10027874(a1);
      sub_1003063B(v6, (int)&off_10405B08, 5, 2, "Grace Period Calendar Days", a3, 1);
      return 5;
    }
  }
}
