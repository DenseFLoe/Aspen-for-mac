int __cdecl sub_10151CD0(int a1, const char *a2, const char *a3)
{
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax

  v3 = strcmp(a2, "mode");
  if ( v3 != 0 )
    v3 = v3 < 0 ? -1 : 1;
  if ( v3 != 0 )
  {
    v8 = strcmp(a2, "md");
    if ( v8 != 0 )
      v8 = v8 < 0 ? -1 : 1;
    if ( v8 != 0 )
    {
      v9 = strcmp(a2, "salt");
      if ( v9 != 0 )
        v9 = v9 < 0 ? -1 : 1;
      if ( v9 != 0 )
      {
        v10 = strcmp(a2, "hexsalt");
        if ( v10 != 0 )
          v10 = v10 < 0 ? -1 : 1;
        if ( v10 != 0 )
        {
          v11 = strcmp(a2, "key");
          if ( v11 != 0 )
            v11 = v11 < 0 ? -1 : 1;
          if ( v11 != 0 )
          {
            v12 = strcmp(a2, "hexkey");
            if ( v12 != 0 )
              v12 = v12 < 0 ? -1 : 1;
            if ( v12 != 0 )
            {
              v13 = strcmp(a2, "info");
              if ( v13 != 0 )
                v13 = v13 < 0 ? -1 : 1;
              if ( v13 != 0 )
              {
                v14 = strcmp(a2, "hexinfo");
                if ( v14 != 0 )
                  v14 = v14 < 0 ? -1 : 1;
                if ( v14 != 0 )
                {
                  sub_100F7360(52, 103, 103, (int)"crypto\\kdf\\hkdf.c", 174);
                  return -2;
                }
                else
                {
                  return (int)sub_100F6160(a1, 4102, (int)a3);
                }
              }
              else
              {
                return sub_100F6270(a1, 4102, a3);
              }
            }
            else
            {
              return (int)sub_100F6160(a1, 4101, (int)a3);
            }
          }
          else
          {
            return sub_100F6270(a1, 4101, a3);
          }
        }
        else
        {
          return (int)sub_100F6160(a1, 4100, (int)a3);
        }
      }
      else
      {
        return sub_100F6270(a1, 4100, a3);
      }
    }
    else
    {
      return sub_100F61D0(a1, 1024, 4099, (int)a3);
    }
  }
  else
  {
    v4 = strcmp(a3, "EXTRACT_AND_EXPAND");
    if ( v4 != 0 )
      v4 = v4 < 0 ? -1 : 1;
    if ( v4 == 0 )
      return sub_100F5EF0(a1, -1, 1024, 4103, v4, 0);
    v5 = strcmp(a3, "EXTRACT_ONLY");
    if ( v5 != 0 )
      v5 = v5 < 0 ? -1 : 1;
    if ( v5 == 0 )
    {
      v4 = 1;
      return sub_100F5EF0(a1, -1, 1024, 4103, v4, 0);
    }
    v6 = strcmp(a3, "EXPAND_ONLY");
    if ( v6 != 0 )
      v6 = v6 < 0 ? -1 : 1;
    if ( v6 == 0 )
    {
      v4 = 2;
      return sub_100F5EF0(a1, -1, 1024, 4103, v4, 0);
    }
    return 0;
  }
}
