int __cdecl sub_10252FC0(unsigned __int8 a1, char *a2, char a3, int *a4, char *a5, int *a6)
{
  char *v6; // esi
  char v7; // cl
  char *v8; // eax
  int v9; // edx
  int v10; // eax
  char v13; // [esp+28h] [ebp+18h]

  v6 = a5;
  v7 = *a5;
  if ( *a5 == 0 )
    return 0;
  v8 = a2;
  v13 = *a5;
  while ( 2 )
  {
    switch ( a3 )
    {
      case 1:
        goto LABEL_36;
      case 8:
        v9 = sub_10252B90(v13, v8);
        goto LABEL_35;
      case 9:
        v9 = ((unsigned __int64)-(__int64)sub_10252B90(v13, v8) >> 32) + 1;
        goto LABEL_35;
      case 10:
        goto LABEL_11;
      case 11:
        v9 = (unsigned __int8)(v7 - 48) > 9u;
        goto LABEL_35;
      case 12:
        if ( v7 == 95 || v7 >= 97 && v7 <= 122 || (unsigned __int8)(v7 - 65) <= 0x19u )
          goto LABEL_36;
LABEL_11:
        if ( (unsigned __int8)(v7 - 48) <= 9u )
          goto LABEL_36;
        goto LABEL_37;
      case 13:
        if ( v7 == 95
          || v7 >= 97 && v7 <= 122
          || (unsigned __int8)(v7 - 65) <= 0x19u
          || (unsigned __int8)(v7 - 48) <= 9u )
        {
          goto LABEL_19;
        }
        v9 = 1;
        goto LABEL_35;
      case 14:
        if ( v7 == 32 || v7 == 9 || v7 == 10 || v7 == 13 || v7 == 12 || v7 == 11 )
          goto LABEL_36;
        goto LABEL_37;
      case 15:
        if ( v7 == 32 || v7 == 9 || v7 == 10 || v7 == 13 || v7 == 12 || v7 == 11 )
LABEL_19:
          v9 = 0;
        else
          v9 = 1;
        goto LABEL_35;
      default:
        v9 = a1 == v7;
LABEL_35:
        if ( v9 != 0 )
        {
LABEL_36:
          ++*a6;
          ++v6;
          v8 = a2;
          v7 = *v6;
          v13 = *v6;
          if ( *v6 != 0 )
            continue;
        }
LABEL_37:
        if ( v6 <= a5 )
          return 0;
        break;
    }
    break;
  }
  while ( 1 )
  {
    v10 = sub_10252E50(a4, v6--, a6);
    if ( v10 != 0 )
      break;
    --*a6;
    if ( v6 <= a5 )
      return 0;
  }
  return 1;
}
