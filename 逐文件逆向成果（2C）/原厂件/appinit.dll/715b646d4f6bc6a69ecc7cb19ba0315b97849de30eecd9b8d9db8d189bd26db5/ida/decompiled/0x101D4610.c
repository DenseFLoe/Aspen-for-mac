_DWORD *__cdecl sub_101D4610(int a1, _BYTE *a2, int a3)
{
  _BYTE *v3; // esi
  _BYTE *v4; // ebx
  _DWORD *v6; // edi
  int v7; // edx
  char v8; // cl
  _BYTE *v9; // eax
  _BYTE *v10; // eax
  _BYTE *v11; // eax
  int v12; // eax

  v3 = a2;
  v4 = a2;
  if ( a2 == nullptr )
  {
    sub_100F7360(37, 136, 111, (int)"crypto\\dso\\dso_win32.c", 212);
    return nullptr;
  }
  v6 = sub_100F4840(0x28u);
  if ( v6 == nullptr )
  {
    sub_100F7360(37, 136, 65, (int)"crypto\\dso\\dso_win32.c", 218);
    return nullptr;
  }
  v7 = 1;
  if ( *a2 == 92 && a2[1] == 92 || *a2 == 47 && a2[1] == 47 )
  {
    v7 = 0;
    v3 = a2 + 2;
    v4 = a2 + 2;
    *v6 = a2 + 2;
  }
  while ( 2 )
  {
    v8 = *v3;
    switch ( *v3 )
    {
      case 0:
        v12 = v3 - v4;
        if ( v7 != 0 )
        {
          if ( v12 > 0 )
          {
            if ( a3 != 0 )
            {
              if ( v7 == 1 )
              {
                v6[6] = v4;
                v6[7] = 0;
              }
              v6[7] += v3 - v4;
            }
            else
            {
              v6[8] = v4;
              v6[9] = v12;
            }
          }
        }
        else
        {
          v6[1] = v12;
        }
        goto LABEL_28;
      case '/':
      case '\\':
        if ( v7 != 0 )
        {
          v11 = (_BYTE *)(++v3 - v4);
          if ( v7 == 1 )
          {
            v6[6] = v4;
            v7 = 2;
            v6[7] = v11;
          }
          else
          {
            v6[7] += v11;
          }
          v4 = v3;
        }
        else
        {
          v10 = (_BYTE *)(v3 - v4);
          ++v3;
          v6[1] = v10;
          v7 = 2;
          v4 = v3;
          v6[6] = v3;
        }
        goto LABEL_28;
      case ':':
        if ( v7 != 1 )
        {
          sub_100F7360(37, 136, 115, (int)"crypto\\dso\\dso_win32.c", 237);
          sub_100F4610(v6);
          return nullptr;
        }
        v9 = (_BYTE *)(v3 - v4);
        ++v3;
        v6[2] = v4;
        v6[3] = v9;
        v7 = 2;
        v4 = v3;
        v6[6] = v3;
LABEL_28:
        if ( v8 != 0 )
          continue;
        if ( v6[1] == 0 )
          *v6 = 0;
        if ( v6[3] == 0 )
          v6[2] = 0;
        if ( v6[7] == 0 )
          v6[6] = 0;
        if ( v6[9] == 0 )
          v6[8] = 0;
        return v6;
      default:
        ++v3;
        goto LABEL_28;
    }
  }
}
