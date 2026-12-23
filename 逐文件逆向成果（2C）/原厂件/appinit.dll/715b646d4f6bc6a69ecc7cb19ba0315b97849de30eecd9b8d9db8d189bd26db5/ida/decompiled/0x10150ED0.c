int __cdecl sub_10150ED0(int a1, const char *a2, const char *a3)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax

  if ( a3 != nullptr )
  {
    v4 = strcmp(a2, "pass");
    if ( v4 != 0 )
      v4 = v4 < 0 ? -1 : 1;
    if ( v4 != 0 )
    {
      v5 = strcmp(a2, "hexpass");
      if ( v5 != 0 )
        v5 = v5 < 0 ? -1 : 1;
      if ( v5 != 0 )
      {
        v6 = strcmp(a2, "salt");
        if ( v6 != 0 )
          v6 = v6 < 0 ? -1 : 1;
        if ( v6 != 0 )
        {
          v7 = strcmp(a2, "hexsalt");
          if ( v7 != 0 )
            v7 = v7 < 0 ? -1 : 1;
          if ( v7 != 0 )
          {
            v8 = strcmp(a2, "N");
            if ( v8 != 0 )
              v8 = v8 < 0 ? -1 : 1;
            if ( v8 != 0 )
            {
              v9 = strcmp(a2, "r");
              if ( v9 != 0 )
                v9 = v9 < 0 ? -1 : 1;
              if ( v9 != 0 )
              {
                v10 = strcmp(a2, "p");
                if ( v10 != 0 )
                  v10 = v10 < 0 ? -1 : 1;
                if ( v10 != 0 )
                {
                  v11 = strcmp(a2, "maxmem_bytes");
                  if ( v11 != 0 )
                    v11 = v11 < 0 ? -1 : 1;
                  if ( v11 != 0 )
                  {
                    sub_100F7360(52, 104, 103, (int)"crypto\\kdf\\scrypt.c", 212);
                    return -2;
                  }
                  else
                  {
                    return sub_101512A0(a1, 4109, a3);
                  }
                }
                else
                {
                  return sub_101512A0(a1, 4108, a3);
                }
              }
              else
              {
                return sub_101512A0(a1, 4107, a3);
              }
            }
            else
            {
              return sub_101512A0(a1, 4106, a3);
            }
          }
          else
          {
            return (int)sub_100F6160(a1, 4105, (int)a3);
          }
        }
        else
        {
          return sub_100F6270(a1, 4105, a3);
        }
      }
      else
      {
        return (int)sub_100F6160(a1, 4104, (int)a3);
      }
    }
    else
    {
      return sub_100F6270(a1, 4104, a3);
    }
  }
  else
  {
    sub_100F7360(52, 104, 102, (int)"crypto\\kdf\\scrypt.c", 183);
    return 0;
  }
}
