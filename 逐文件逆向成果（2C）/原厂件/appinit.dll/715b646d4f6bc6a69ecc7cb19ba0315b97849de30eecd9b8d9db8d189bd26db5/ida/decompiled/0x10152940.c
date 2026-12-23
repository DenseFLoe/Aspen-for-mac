int __cdecl sub_10152940(int a1, const char *a2, const char *a3)
{
  int v4; // eax
  int v5; // esi
  int v6; // eax
  int v7; // eax
  int v8; // eax

  if ( a3 == nullptr )
    return 0;
  v4 = strcmp(a2, "digestsize");
  if ( v4 != 0 )
    v4 = v4 < 0 ? -1 : 1;
  if ( v4 != 0 )
  {
    v7 = strcmp(a2, "key");
    if ( v7 != 0 )
      v7 = v7 < 0 ? -1 : 1;
    if ( v7 != 0 )
    {
      v8 = strcmp(a2, "hexkey");
      if ( v8 != 0 )
        v8 = v8 < 0 ? -1 : 1;
      if ( v8 != 0 )
        return -2;
      else
        return (int)sub_100F6160(a1, 6, (int)a3);
    }
    else
    {
      return sub_100F6270(a1, 6, a3);
    }
  }
  else
  {
    v5 = unknown_libname_126(a3);
    v6 = sub_100F6150(a1);
    return sub_10181620(v6 + 16, v5);
  }
}
