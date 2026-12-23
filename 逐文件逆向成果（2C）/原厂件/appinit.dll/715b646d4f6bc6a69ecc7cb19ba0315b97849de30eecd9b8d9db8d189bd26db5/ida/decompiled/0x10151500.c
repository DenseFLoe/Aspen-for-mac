int __cdecl sub_10151500(int a1, const char *a2, const char *a3)
{
  int v4; // eax
  int *v5; // esi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax

  if ( a3 != nullptr )
  {
    v4 = strcmp(a2, "md");
    if ( v4 != 0 )
      v4 = v4 < 0 ? -1 : 1;
    if ( v4 != 0 )
    {
      v7 = strcmp(a2, "secret");
      if ( v7 != 0 )
        v7 = v7 < 0 ? -1 : 1;
      if ( v7 != 0 )
      {
        v8 = strcmp(a2, "hexsecret");
        if ( v8 != 0 )
          v8 = v8 < 0 ? -1 : 1;
        if ( v8 != 0 )
        {
          v9 = strcmp(a2, "seed");
          if ( v9 != 0 )
            v9 = v9 < 0 ? -1 : 1;
          if ( v9 != 0 )
          {
            v10 = strcmp(a2, "hexseed");
            if ( v10 != 0 )
              v10 = v10 < 0 ? -1 : 1;
            if ( v10 != 0 )
            {
              sub_100F7360(52, 100, 103, (int)"crypto\\kdf\\tls1_prf.c", 120);
              return -2;
            }
            else
            {
              return (int)sub_100F6160(a1, 4098, (int)a3);
            }
          }
          else
          {
            return sub_100F6270(a1, 4098, a3);
          }
        }
        else
        {
          return (int)sub_100F6160(a1, 4097, (int)a3);
        }
      }
      else
      {
        return sub_100F6270(a1, 4097, a3);
      }
    }
    else
    {
      v5 = *(int **)(a1 + 20);
      v6 = sub_10143920((int)a3);
      if ( v6 != 0 )
      {
        *v5 = v6;
        return 1;
      }
      else
      {
        sub_100F7360(52, 100, 100, (int)"crypto\\kdf\\tls1_prf.c", 105);
        return 0;
      }
    }
  }
  else
  {
    sub_100F7360(52, 100, 102, (int)"crypto\\kdf\\tls1_prf.c", 97);
    return 0;
  }
}
