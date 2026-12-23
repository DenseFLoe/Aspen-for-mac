int __cdecl sub_1014CC20(int a1, const char *a2, int a3)
{
  int v3; // eax
  int v4; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax

  v3 = strcmp(a2, "dsa_paramgen_bits");
  if ( v3 != 0 )
    v3 = v3 < 0 ? -1 : 1;
  if ( v3 != 0 )
  {
    v6 = strcmp(a2, "dsa_paramgen_q_bits");
    if ( v6 != 0 )
      v6 = v6 < 0 ? -1 : 1;
    if ( v6 != 0 )
    {
      v8 = strcmp(a2, "dsa_paramgen_md");
      if ( v8 != 0 )
        v8 = v8 < 0 ? -1 : 1;
      if ( v8 != 0 )
      {
        return -2;
      }
      else
      {
        v9 = sub_10143920(a3);
        if ( v9 != 0 )
        {
          return sub_100F5EF0(a1, 116, 2, 4099, 0, v9);
        }
        else
        {
          sub_100F7360(10, 104, 106, (int)"crypto\\dsa\\dsa_pmeth.c", 185);
          return 0;
        }
      }
    }
    else
    {
      v7 = unknown_libname_126(a3);
      return sub_100F5EF0(a1, 116, 2, 4098, v7, 0);
    }
  }
  else
  {
    v4 = unknown_libname_126(a3);
    return sub_100F5EF0(a1, 116, 2, 4097, v4, 0);
  }
}
