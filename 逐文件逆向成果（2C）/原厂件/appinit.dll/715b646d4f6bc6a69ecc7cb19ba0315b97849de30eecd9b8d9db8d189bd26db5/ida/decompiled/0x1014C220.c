int __cdecl sub_1014C220(int a1, const char *a2, const char *a3)
{
  int v3; // eax
  int v4; // eax
  int v6; // eax
  int v7; // esi
  unsigned int v8; // eax
  int v9; // eax
  int v10; // esi
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax

  v3 = strcmp(a2, "dh_paramgen_prime_len");
  if ( v3 != 0 )
    v3 = v3 < 0 ? -1 : 1;
  if ( v3 == 0 )
  {
    v4 = unknown_libname_126(a3);
    return sub_100F5EF0(a1, 28, 2, 4097, v4, 0);
  }
  v6 = strcmp(a2, "dh_rfc5114");
  if ( v6 != 0 )
    v6 = v6 < 0 ? -1 : 1;
  if ( v6 == 0 )
  {
    v7 = *(_DWORD *)(a1 + 20);
    v8 = unknown_libname_126(a3);
    if ( v8 <= 3 )
    {
      *(_DWORD *)(v7 + 24) = v8;
      return 1;
    }
    return -2;
  }
  v9 = strcmp(a2, "dh_param");
  if ( v9 != 0 )
    v9 = v9 < 0 ? -1 : 1;
  if ( v9 != 0 )
  {
    v12 = strcmp(a2, "dh_paramgen_generator");
    if ( v12 != 0 )
      v12 = v12 < 0 ? -1 : 1;
    if ( v12 != 0 )
    {
      v14 = strcmp(a2, "dh_paramgen_subprime_len");
      if ( v14 != 0 )
        v14 = v14 < 0 ? -1 : 1;
      if ( v14 != 0 )
      {
        v16 = strcmp(a2, "dh_paramgen_type");
        if ( v16 != 0 )
          v16 = v16 < 0 ? -1 : 1;
        if ( v16 != 0 )
        {
          v18 = strcmp(a2, "dh_pad");
          if ( v18 != 0 )
            v18 = v18 < 0 ? -1 : 1;
          if ( v18 != 0 )
            return -2;
          v19 = unknown_libname_126(a3);
          return sub_100F5EF0(a1, 28, 1024, 4112, v19, 0);
        }
        else
        {
          v17 = unknown_libname_126(a3);
          return sub_100F5EF0(a1, 28, 2, 4101, v17, 0);
        }
      }
      else
      {
        v15 = unknown_libname_126(a3);
        return sub_100F5EF0(a1, 28, 2, 4100, v15, 0);
      }
    }
    else
    {
      v13 = unknown_libname_126(a3);
      return sub_100F5EF0(a1, 28, 2, 4098, v13, 0);
    }
  }
  else
  {
    v10 = *(_DWORD *)(a1 + 20);
    v11 = sub_10143330(a3);
    if ( v11 == 0 )
    {
      sub_100F7360(5, 120, 110, (int)"crypto\\dh\\dh_pmeth.c", 244);
      return -2;
    }
    *(_DWORD *)(v10 + 28) = v11;
    return 1;
  }
}
