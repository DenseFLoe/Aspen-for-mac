void *__cdecl sub_10253360(_BYTE *a1)
{
  int v1; // eax
  int v2; // ecx
  int v3; // edx
  char *v4; // edi
  char v5; // bl
  int v6; // ecx
  int v7; // ebx
  char v9; // cl
  char v10; // cl
  int v11; // [esp+Ch] [ebp-4h]

  v1 = 0;
  v2 = 0;
  v3 = 1;
  v11 = 0;
  if ( *a1 != 0 )
  {
    v4 = byte_10412EB8;
    while ( v2 < 169 )
    {
      v5 = a1[v1];
      switch ( v5 )
      {
        case '$':
          *v4 = 3;
          goto LABEL_35;
        case '*':
          *v4 = 5;
          goto LABEL_35;
        case '+':
          *v4 = 6;
          goto LABEL_35;
        case '.':
          *v4 = 1;
          goto LABEL_35;
        case '?':
          *v4 = 4;
          goto LABEL_35;
        case '[':
          v7 = v3;
          if ( a1[v1 + 1] == 94 )
          {
            ++v1;
            *v4 = 9;
            if ( a1[v1 + 1] == 0 )
              return nullptr;
          }
          else
          {
            *v4 = 8;
          }
          v9 = a1[++v1];
          if ( v9 != 93 )
          {
            while ( v9 != 0 )
            {
              if ( v9 == 92 )
              {
                if ( v3 >= 179 || a1[v1 + 1] == 0 )
                  return nullptr;
                byte_104136A8[v3++] = 92;
                ++v1;
              }
              else if ( v3 >= 180 )
              {
                return nullptr;
              }
              v10 = a1[v1++];
              byte_104136A8[v3++] = v10;
              v9 = a1[v1];
              if ( v9 == 93 )
                break;
            }
          }
          if ( v3 >= 180 )
            return nullptr;
          byte_104136A8[v3++] = 0;
          *((_DWORD *)v4 - 1) = &byte_104136A8[v7];
LABEL_35:
          if ( a1[v1] == 0 )
            return nullptr;
          ++v1;
          v2 = v11 + 1;
          v4 += 12;
          ++v11;
          if ( a1[v1] == 0 )
            goto LABEL_37;
          break;
        case '\\':
          if ( a1[v1 + 1] != 0 )
          {
            v6 = (char)a1[++v1];
            switch ( v6 )
            {
              case 'D':
                *v4 = 11;
                break;
              case 'S':
                *v4 = 15;
                break;
              case 'W':
                *v4 = 13;
                break;
              case 'd':
                *v4 = 10;
                break;
              case 's':
                *v4 = 14;
                break;
              case 'w':
                *v4 = 12;
                break;
              default:
                *v4 = 7;
                *(v4 - 8) = a1[v1];
                break;
            }
          }
          goto LABEL_35;
        case '^':
          *v4 = 2;
          goto LABEL_35;
        default:
          *v4 = 7;
          *(v4 - 8) = v5;
          goto LABEL_35;
      }
    }
  }
LABEL_37:
  byte_10412EB8[12 * v2] = 0;
  return &unk_10412EB0;
}
