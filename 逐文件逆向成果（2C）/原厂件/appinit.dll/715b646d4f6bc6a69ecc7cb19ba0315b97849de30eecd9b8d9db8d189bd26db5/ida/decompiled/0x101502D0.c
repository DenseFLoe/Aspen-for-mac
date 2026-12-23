int __cdecl sub_101502D0(int **a1, const char *a2, void *Block)
{
  void *v3; // esi
  int result; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // esi
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  void *v32; // esi
  int v33; // edi

  v3 = Block;
  if ( Block == nullptr )
  {
    sub_100F7360(4, 144, 147, (int)"crypto\\rsa\\rsa_pmeth.c", 592);
    return 0;
  }
  v5 = strcmp(a2, "rsa_padding_mode");
  if ( v5 != 0 )
    v5 = v5 < 0 ? -1 : 1;
  if ( v5 != 0 )
  {
    v14 = strcmp(a2, "rsa_pss_saltlen");
    if ( v14 != 0 )
      v14 = v14 < 0 ? -1 : 1;
    if ( v14 != 0 )
    {
      v19 = strcmp(a2, "rsa_keygen_bits");
      if ( v19 != 0 )
        v19 = v19 < 0 ? -1 : 1;
      if ( v19 == 0 )
      {
        v20 = unknown_libname_126(Block);
        return sub_100F7B10(a1, 4, 4099, v20, 0);
      }
      v21 = strcmp(a2, "rsa_keygen_pubexp");
      if ( v21 != 0 )
        v21 = v21 < 0 ? -1 : 1;
      if ( v21 != 0 )
      {
        v23 = strcmp(a2, "rsa_keygen_primes");
        if ( v23 != 0 )
          v23 = v23 < 0 ? -1 : 1;
        if ( v23 == 0 )
        {
          v24 = unknown_libname_126(Block);
          return sub_100F7B10(a1, 4, 4109, v24, 0);
        }
        v25 = strcmp(a2, "rsa_mgf1_md");
        if ( v25 != 0 )
          v25 = v25 < 0 ? -1 : 1;
        if ( v25 == 0 )
          return sub_100F61D0((int)a1, 1016, 4101, (int)Block);
        if ( **a1 != 912 )
          goto LABEL_84;
        v26 = strcmp(a2, "rsa_pss_keygen_mgf1_md");
        if ( v26 != 0 )
          v26 = v26 < 0 ? -1 : 1;
        if ( v26 == 0 )
          return sub_100F61D0((int)a1, 4, 4101, (int)Block);
        v27 = strcmp(a2, "rsa_pss_keygen_md");
        if ( v27 != 0 )
          v27 = v27 < 0 ? -1 : 1;
        if ( v27 == 0 )
          return sub_100F61D0((int)a1, 4, 1, (int)Block);
        v28 = strcmp(a2, "rsa_pss_keygen_saltlen");
        if ( v28 != 0 )
          v28 = v28 < 0 ? -1 : 1;
        if ( v28 != 0 )
        {
LABEL_84:
          v30 = strcmp(a2, "rsa_oaep_md");
          if ( v30 != 0 )
            v30 = v30 < 0 ? -1 : 1;
          if ( v30 != 0 )
          {
            v31 = strcmp(a2, "rsa_oaep_label");
            if ( v31 != 0 )
              v31 = v31 < 0 ? -1 : 1;
            if ( v31 != 0 )
            {
              return -2;
            }
            else
            {
              result = sub_10152D20(Block, &Block);
              v32 = (void *)result;
              if ( result != 0 )
              {
                v33 = sub_100F5EF0((int)a1, 6, 768, 4106, (int)Block, result);
                if ( v33 <= 0 )
                  sub_100F4610(v32);
                return v33;
              }
            }
          }
          else
          {
            return sub_100F61D0((int)a1, 768, 4105, (int)Block);
          }
        }
        else
        {
          v29 = unknown_libname_126(Block);
          return sub_100F5EF0((int)a1, 912, 4, 4098, v29, 0);
        }
      }
      else
      {
        Block = nullptr;
        result = sub_1015CD50(&Block, v3);
        if ( result != 0 )
        {
          v22 = sub_100F7B10(a1, 4, 4100, 0, (int)Block);
          if ( v22 <= 0 )
            sub_10153470(Block);
          return v22;
        }
      }
    }
    else
    {
      v15 = strcmp((const char *)Block, "digest");
      if ( v15 != 0 )
        v15 = v15 < 0 ? -1 : 1;
      if ( v15 != 0 )
      {
        v17 = strcmp((const char *)Block, "max");
        if ( v17 != 0 )
          v17 = v17 < 0 ? -1 : 1;
        if ( v17 != 0 )
        {
          v18 = strcmp((const char *)Block, "auto");
          if ( v18 != 0 )
            v18 = v18 < 0 ? -1 : 1;
          if ( v18 != 0 )
            v16 = unknown_libname_126(Block);
          else
            v16 = -2;
        }
        else
        {
          v16 = -3;
        }
      }
      else
      {
        v16 = -1;
      }
      return sub_100F7B10(a1, 24, 4098, v16, 0);
    }
  }
  else
  {
    v6 = strcmp((const char *)Block, "pkcs1");
    if ( v6 != 0 )
      v6 = v6 < 0 ? -1 : 1;
    if ( v6 == 0 )
    {
      v7 = 1;
      return sub_100F7B10(a1, -1, 4097, v7, 0);
    }
    v8 = strcmp((const char *)Block, "sslv23");
    if ( v8 != 0 )
      v8 = v8 < 0 ? -1 : 1;
    if ( v8 == 0 )
    {
      v7 = 2;
      return sub_100F7B10(a1, -1, 4097, v7, 0);
    }
    v9 = strcmp((const char *)Block, "none");
    if ( v9 != 0 )
      v9 = v9 < 0 ? -1 : 1;
    if ( v9 == 0 )
    {
      v7 = 3;
      return sub_100F7B10(a1, -1, 4097, v7, 0);
    }
    v10 = strcmp((const char *)Block, "oeap");
    if ( v10 != 0 )
      v10 = v10 < 0 ? -1 : 1;
    if ( v10 == 0 )
      goto LABEL_24;
    v11 = strcmp((const char *)Block, "oaep");
    if ( v11 != 0 )
      v11 = v11 < 0 ? -1 : 1;
    if ( v11 == 0 )
    {
LABEL_24:
      v7 = 4;
      return sub_100F7B10(a1, -1, 4097, v7, 0);
    }
    v12 = strcmp((const char *)Block, "x931");
    if ( v12 != 0 )
      v12 = v12 < 0 ? -1 : 1;
    if ( v12 == 0 )
    {
      v7 = 5;
      return sub_100F7B10(a1, -1, 4097, v7, 0);
    }
    v13 = strcmp((const char *)Block, "pss");
    if ( v13 != 0 )
      v13 = v13 < 0 ? -1 : 1;
    if ( v13 == 0 )
    {
      v7 = 6;
      return sub_100F7B10(a1, -1, 4097, v7, 0);
    }
    sub_100F7360(4, 144, 118, (int)"crypto\\rsa\\rsa_pmeth.c", 613);
    return -2;
  }
  return result;
}
