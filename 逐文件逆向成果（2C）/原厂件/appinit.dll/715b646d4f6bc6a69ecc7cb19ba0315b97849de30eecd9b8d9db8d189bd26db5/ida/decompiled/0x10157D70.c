char *__cdecl sub_10157D70(char *a1, char *a2)
{
  char *result; // eax
  unsigned int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int (__cdecl *v6)(char *, char *); // ecx
  int v7; // eax
  int (__cdecl *v8)(char *, char *); // eax
  char *v9; // [esp+8h] [ebp+8h]

  result = a2;
  v3 = *a2;
  if ( v3 <= 6 )
  {
    while ( 2 )
    {
      switch ( v3 )
      {
        case 0u:
          v4 = *((_DWORD *)result + 2);
          if ( v4 == 0 )
          {
            v9 = result;
            goto LABEL_14;
          }
          if ( (*(_DWORD *)v4 & 0x306) != 0 )
            goto LABEL_12;
          result = (char *)(*(int (**)(void))(v4 + 16))();
          v3 = *result;
          if ( v3 <= 6 )
            continue;
          return result;
        case 1u:
        case 2u:
        case 6u:
          goto LABEL_12;
        case 3u:
          return result;
        case 4u:
          v5 = *((_DWORD *)result + 4);
          if ( v5 != 0 )
          {
            v6 = *(int (__cdecl **)(char *, char *))(v5 + 12);
            if ( v6 != nullptr )
              return (char *)v6(a1, result);
          }
LABEL_12:
          result = a1;
          *(_DWORD *)a1 = 0;
          return result;
        case 5u:
          v9 = result;
LABEL_14:
          if ( v9 != nullptr )
          {
            v7 = *((_DWORD *)v9 + 4);
            if ( v7 != 0 )
            {
              v8 = *(int (__cdecl **)(char *, char *))(v7 + 16);
              if ( v8 != nullptr )
                return (char *)v8(a1, v9);
            }
            else if ( *v9 != 5 && *((_DWORD *)v9 + 1) == 1 )
            {
              *(_DWORD *)a1 = *((_DWORD *)v9 + 5);
              return a1;
            }
          }
          *(_DWORD *)a1 = 0;
          result = a1;
          break;
      }
      break;
    }
  }
  return result;
}
