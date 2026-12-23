int __cdecl sub_1008BFEE(unsigned int a1, int a2, _BYTE *a3)
{
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  size_t v7; // esi
  int v8; // eax

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( sub_10015312(a3) != 0 )
  {
    v3 = sub_10027874(a1);
    sub_1003063B(v3, (int)&off_10405B08, 3, 2, "Redundant License", a3);
    return 3;
  }
  else
  {
    v4 = unknown_libname_126(a3);
    if ( v4 <= 1 )
    {
      if ( v4 >= 0 )
      {
        *(_DWORD *)(a2 + 4728) = v4;
        if ( v4 != 1 )
          return 0;
        v7 = strlen((const char *)(a2 + 4840));
        if ( strlen((const char *)(a2 + 2591)) + v7 <= 0x18B )
          return 0;
        v8 = sub_10027874(a1);
        sub_1003063B(
          v8,
          (int)&off_10405B08,
          6,
          2,
          "Vendor Information (Redundant Servers)",
          "(Public + Private Vendor Info)",
          395);
        return 6;
      }
      else
      {
        v6 = sub_10027874(a1);
        sub_1003063B(v6, (int)&off_10405B08, 5, 2, "Redundant License", a3, 0);
        return 5;
      }
    }
    else
    {
      v5 = sub_10027874(a1);
      sub_1003063B(v5, (int)&off_10405B08, 4, 2, "Redundant License", a3, 1);
      return 4;
    }
  }
}
