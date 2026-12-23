int __cdecl sub_10184BB0(int a1, int a2, unsigned int a3, const char *a4)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  int result; // eax
  const char *v7; // edi
  const char *v8; // edi
  _BYTE *v9; // eax
  void *v10; // edi

  v4 = (_DWORD *)sub_10184EF0(a1);
  v5 = v4;
  if ( v4 != nullptr )
  {
    if ( *v4 != 0 )
    {
      sub_100F7360(38, 180, 100, (int)"crypto\\engine\\eng_dyn.c", 301);
      return 0;
    }
    else
    {
      switch ( a2 )
      {
        case 200:
          v7 = a4;
          if ( a4 != nullptr && strlen(a4) == 0 )
            v7 = nullptr;
          sub_100F4610((void *)v5[3]);
          if ( v7 != nullptr )
            v5[3] = sub_10152AD0(v7);
          else
            v5[3] = 0;
          result = v5[3] != 0;
          break;
        case 201:
          v4[4] = a3 != 0;
          goto LABEL_14;
        case 202:
          v8 = a4;
          if ( a4 != nullptr && strlen(a4) == 0 )
            v8 = nullptr;
          sub_100F4610((void *)v5[5]);
          if ( v8 != nullptr )
            v5[5] = sub_10152AD0(v8);
          else
            v5[5] = 0;
          result = v5[5] != 0;
          break;
        case 203:
          if ( a3 > 2 )
          {
            sub_100F7360(38, 180, 143, (int)"crypto\\engine\\eng_dyn.c", 330);
            result = 0;
          }
          else
          {
            v4[6] = a3;
            result = 1;
          }
          break;
        case 204:
          if ( a3 > 2 )
          {
            sub_100F7360(38, 180, 143, (int)"crypto\\engine\\eng_dyn.c", 339);
            result = 0;
          }
          else
          {
            v4[9] = a3;
            result = 1;
          }
          break;
        case 205:
          if ( a4 != nullptr && strlen(a4) != 0 )
          {
            v9 = sub_10152AD0(a4);
            v10 = v9;
            if ( v9 != nullptr )
            {
              if ( sub_10147C10((int *)v5[10], (int)v9) != 0 )
              {
LABEL_14:
                result = 1;
              }
              else
              {
                sub_100F4610(v10);
                sub_100F7360(38, 180, 65, (int)"crypto\\engine\\eng_dyn.c", 358);
                result = 0;
              }
            }
            else
            {
              sub_100F7360(38, 180, 65, (int)"crypto\\engine\\eng_dyn.c", 353);
              result = 0;
            }
          }
          else
          {
            sub_100F7360(38, 180, 143, (int)"crypto\\engine\\eng_dyn.c", 347);
            result = 0;
          }
          break;
        case 206:
          result = sub_10184FB0(a1, v4);
          break;
        default:
          sub_100F7360(38, 180, 119, (int)"crypto\\engine\\eng_dyn.c", 366);
          result = 0;
          break;
      }
    }
  }
  else
  {
    sub_100F7360(38, 180, 112, (int)"crypto\\engine\\eng_dyn.c", 295);
    return 0;
  }
  return result;
}
