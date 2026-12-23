int __cdecl sub_1014D4D0(int a1, const char *a2, const char *a3)
{
  int v3; // eax
  int v4; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax

  v3 = strcmp(a2, "ec_paramgen_curve");
  if ( v3 != 0 )
    v3 = v3 < 0 ? -1 : 1;
  if ( v3 != 0 )
  {
    v6 = strcmp(a2, "ec_param_enc");
    if ( v6 != 0 )
      v6 = v6 < 0 ? -1 : 1;
    if ( v6 != 0 )
    {
      v9 = strcmp(a2, "ecdh_kdf_md");
      if ( v9 != 0 )
        v9 = v9 < 0 ? -1 : 1;
      if ( v9 == 0 )
      {
        v10 = sub_10143920((int)a3);
        if ( v10 != 0 )
          return sub_100F5EF0(a1, 408, 1024, 4101, 0, v10);
        sub_100F7360(16, 198, 151, (int)"crypto\\ec\\ec_pmeth.c", 377);
        return 0;
      }
      v11 = strcmp(a2, "ecdh_cofactor_mode");
      if ( v11 != 0 )
        v11 = v11 < 0 ? -1 : 1;
      if ( v11 == 0 )
      {
        v12 = unknown_libname_126(a3);
        return sub_100F5EF0(a1, 408, 1024, 4099, v12, 0);
      }
    }
    else
    {
      v7 = strcmp(a3, "explicit");
      if ( v7 != 0 )
        v7 = v7 < 0 ? -1 : 1;
      if ( v7 == 0 )
        return sub_100F5EF0(a1, 408, 6, 4098, v7, 0);
      v8 = strcmp(a3, "named_curve");
      if ( v8 != 0 )
        v8 = v8 < 0 ? -1 : 1;
      if ( v8 == 0 )
      {
        v7 = 1;
        return sub_100F5EF0(a1, 408, 6, 4098, v7, 0);
      }
    }
    return -2;
  }
  v4 = sub_10165F90(a3);
  if ( v4 != 0 )
    return sub_100F5EF0(a1, 408, 6, 4097, v4, 0);
  v4 = sub_10143330(a3);
  if ( v4 != 0 )
    return sub_100F5EF0(a1, 408, 6, 4097, v4, 0);
  v4 = sub_10142CD0(a3);
  if ( v4 != 0 )
    return sub_100F5EF0(a1, 408, 6, 4097, v4, 0);
  sub_100F7360(16, 198, 141, (int)"crypto\\ec\\ec_pmeth.c", 361);
  return 0;
}
