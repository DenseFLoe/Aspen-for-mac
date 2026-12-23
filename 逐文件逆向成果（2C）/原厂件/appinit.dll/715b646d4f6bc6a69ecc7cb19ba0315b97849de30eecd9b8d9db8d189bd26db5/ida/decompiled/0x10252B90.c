BOOL __cdecl sub_10252B90(char a1, char *a2)
{
  char v2; // cl
  char *i; // edx
  char v4; // al
  char v5; // bl
  char v6; // bl
  BOOL v7; // eax

  v2 = a1;
  for ( i = a2; ; ++i )
  {
    if ( v2 != 45 )
    {
      v4 = *i;
      if ( *i != 0 && v4 != 45 && i[1] == 45 )
      {
        v5 = i[2];
        if ( v5 != 0 && v2 >= v4 && v2 <= v5 )
          break;
      }
    }
    v6 = *i;
    if ( *i == 92 )
    {
      v6 = *++i;
      switch ( v6 )
      {
        case 'D':
          v7 = (unsigned __int8)(v2 - 48) > 9u;
          goto LABEL_42;
        case 'S':
          if ( v2 == 32 || v2 == 9 || v2 == 10 || v2 == 13 || v2 == 12 || v2 == 11 )
            goto LABEL_26;
          v7 = true;
          goto LABEL_42;
        case 'W':
          if ( v2 == 95
            || v2 >= 97 && v2 <= 122
            || (unsigned __int8)(v2 - 65) <= 0x19u
            || (unsigned __int8)(v2 - 48) <= 9u )
          {
LABEL_26:
            v7 = false;
          }
          else
          {
            v7 = true;
          }
          goto LABEL_42;
        case 'd':
          if ( (unsigned __int8)(v2 - 48) <= 9u )
            return true;
          goto LABEL_43;
        case 's':
          if ( v2 == 32 || v2 == 9 || v2 == 10 || v2 == 13 || v2 == 12 || v2 == 11 )
            return true;
          goto LABEL_43;
        case 'w':
          if ( v2 == 95
            || v2 >= 97 && v2 <= 122
            || (unsigned __int8)(v2 - 65) <= 0x19u
            || (unsigned __int8)(v2 - 48) <= 9u )
          {
            return true;
          }
          goto LABEL_43;
        default:
          v7 = v2 == v6;
LABEL_42:
          if ( v7 )
            return true;
LABEL_43:
          if ( v2 != v6 || sub_10252B30(v2) )
            goto LABEL_47;
          return true;
      }
    }
    if ( v2 == v6 )
      return v2 != 45 || *(i - 1) == 0 || i[1] == 0;
LABEL_47:
    if ( v6 == 0 )
      return false;
  }
  return true;
}
