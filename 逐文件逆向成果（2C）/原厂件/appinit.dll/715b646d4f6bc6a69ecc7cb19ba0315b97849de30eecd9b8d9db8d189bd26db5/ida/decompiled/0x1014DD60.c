int __cdecl sub_1014DD60(int a1, const char *a2, const char *a3)
{
  int v3; // eax
  int v4; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax

  v3 = strcmp(a2, "ec_paramgen_curve");
  if ( v3 != 0 )
    v3 = v3 < 0 ? -1 : 1;
  if ( v3 != 0 )
  {
    v6 = strcmp(a2, "ec_param_enc");
    if ( v6 != 0 )
      v6 = v6 < 0 ? -1 : 1;
    if ( v6 == 0 )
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
  sub_100F7360(53, 110, 108, (int)"crypto\\sm2\\sm2_pmeth.c", 237);
  return 0;
}
